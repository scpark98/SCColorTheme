#pragma once
#include "afxdialogex.h"

#include "Common/CDialog/SCThemeDlg/SCThemeDlg.h"
#include "Common/ResizeCtrl.h"
#include "Common/CStatic/SCStatic/SCStatic.h"
#include "Common/CEdit/SCEdit/SCEdit.h"
#include "Common/system/ShellImageList/ShellImageList.h"
#include "Common/CTreeCtrl/SCTreeCtrl/SCTreeCtrl.h"
#include "Common/CListCtrl/CVtListCtrlEx/VtListCtrlEx.h"

// CTestDlg 대화 상자

class CTestDlg : public CSCThemeDlg
{
	DECLARE_DYNAMIC(CTestDlg)

	CResizeCtrl		m_resize;
	CShellImageList m_shell_imglist;

public:
	CTestDlg(CWnd* pParent = nullptr);   // 표준 생성자입니다.
	virtual ~CTestDlg();

// 대화 상자 데이터입니다.
#ifdef AFX_DESIGN_TIME
	enum { IDD = IDD_TEST };
#endif

protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV 지원입니다.

	DECLARE_MESSAGE_MAP()
public:
	afx_msg void OnBnClickedOk();
	afx_msg void OnBnClickedCancel();
	virtual BOOL OnInitDialog();
	afx_msg void OnWindowPosChanged(WINDOWPOS* lpwndpos);
	CSCStatic m_static0;
	CSCEdit m_edit0;
	CSCTreeCtrl m_tree;
	CVtListCtrlEx m_list;
};
