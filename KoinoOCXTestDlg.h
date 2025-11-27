
// KoinoOCXTestDlg.h: 헤더 파일
//

#pragma once


// CKoinoOCXTestDlg 대화 상자
class CKoinoOCXTestDlg : public CDialogEx
{
// 생성입니다.
public:
	CKoinoOCXTestDlg(CWnd* pParent = nullptr);	// 표준 생성자입니다.

// 대화 상자 데이터입니다.
#ifdef AFX_DESIGN_TIME
	enum { IDD = IDD_KOINOOCXTEST_DIALOG };
#endif

	protected:
	virtual void DoDataExchange(CDataExchange* pDX);	// DDX/DDV 지원입니다.


// 구현입니다.
protected:
	HICON m_hIcon;

	// 생성된 메시지 맵 함수
	virtual BOOL OnInitDialog();
	afx_msg void OnSysCommand(UINT nID, LPARAM lParam);
	afx_msg void OnPaint();
	afx_msg HCURSOR OnQueryDragIcon();
	DECLARE_MESSAGE_MAP()
public:
	afx_msg void OnBnClickedOk();
	afx_msg void OnBnClickedCancel();
	CButton m_radio_agent;
	CButton m_radio_client;
	CEdit m_edit_server_ip;
	CEdit m_edit_server_port;
	CEdit m_edit_my_id;
	CEdit m_edit_peer_id;
	CComboBox m_combo_camera1;
	CComboBox m_combo_camera2;
	CStatic m_static_my_cam1;
	CStatic m_static_my_cam2;
	CStatic m_static_peer_cam1;
	CStatic m_static_peer_cam2;
};
