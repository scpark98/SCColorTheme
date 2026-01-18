// TestDlg.cpp: 구현 파일
//

#include "pch.h"
#include "SCColorTheme.h"
#include "afxdialogex.h"
#include "TestDlg.h"


// CTestDlg 대화 상자

IMPLEMENT_DYNAMIC(CTestDlg, CSCThemeDlg)

CTestDlg::CTestDlg(CWnd* pParent /*=nullptr*/)
	: CSCThemeDlg(IDD_TEST, pParent)
{

}

CTestDlg::~CTestDlg()
{
}

void CTestDlg::DoDataExchange(CDataExchange* pDX)
{
	CSCThemeDlg::DoDataExchange(pDX);
	DDX_Control(pDX, IDC_STATIC0, m_static0);
	DDX_Control(pDX, IDC_EDIT0, m_edit0);
	DDX_Control(pDX, IDC_TREE, m_tree);
	DDX_Control(pDX, IDC_LIST, m_list);
}


BEGIN_MESSAGE_MAP(CTestDlg, CSCThemeDlg)
	ON_BN_CLICKED(IDOK, &CTestDlg::OnBnClickedOk)
	ON_BN_CLICKED(IDCANCEL, &CTestDlg::OnBnClickedCancel)
	ON_WM_WINDOWPOSCHANGED()
END_MESSAGE_MAP()


// CTestDlg 메시지 처리기
BOOL CTestDlg::OnInitDialog()
{
	CSCThemeDlg::OnInitDialog();

	// TODO:  여기에 추가 초기화 작업을 추가합니다.
	m_resize.Create(this);
	m_resize.Add(IDOK, 100, 100, 0, 0);
	m_resize.Add(IDCANCEL, 100, 100, 0, 0);
	m_resize.Add(IDC_TREE, 0, 0, 0, 100);
	m_resize.Add(IDC_LIST, 0, 0, 100, 100);

	set_color_theme(CSCColorTheme::color_theme_dark_gray);
	set_system_buttons(this, SC_MINIMIZE, SC_MAXIMIZE, SC_CLOSE);
	//set_target_wnd(GetParent());
	//set_title_font_bold();
	set_titlebar_font_size(9);
	//set_titlebar_height(32);
	set_titlebar_icon(IDR_MAINFRAME, 16, 16);

	m_tree.set_as_shell_treectrl(&m_shell_imglist);
	m_list.set_as_shell_listctrl(&m_shell_imglist);

	RestoreWindowPosition(&theApp, this, _T("TestDlg"), false);

	return TRUE;  // return TRUE unless you set the focus to a control
	// 예외: OCX 속성 페이지는 FALSE를 반환해야 합니다.
}

void CTestDlg::OnBnClickedOk()
{
	// TODO: 여기에 컨트롤 알림 처리기 코드를 추가합니다.
}

void CTestDlg::OnBnClickedCancel()
{
	// TODO: 여기에 컨트롤 알림 처리기 코드를 추가합니다.
}

void CTestDlg::OnWindowPosChanged(WINDOWPOS* lpwndpos)
{
	CSCThemeDlg::OnWindowPosChanged(lpwndpos);

	// TODO: 여기에 메시지 처리기 코드를 추가합니다.
	SaveWindowPosition(&theApp, this, _T("TestDlg"));
}
