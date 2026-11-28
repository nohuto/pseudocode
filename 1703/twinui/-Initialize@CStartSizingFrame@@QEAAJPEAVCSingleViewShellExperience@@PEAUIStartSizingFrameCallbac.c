/*
 * XREFs of ?Initialize@CStartSizingFrame@@QEAAJPEAVCSingleViewShellExperience@@PEAUIStartSizingFrameCallback@@@Z @ 0x1800163F0
 * Callers:
 *     ?PositionMenu@CStartExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@W4PositionMenuFlags@1@@Z @ 0x180040C8C (-PositionMenu@CStartExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@W4PositionMenuFlags@.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800492BC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UpdateMaximumSizes@CStartSizingFrame@@AEAAJXZ @ 0x1800B6110 (-UpdateMaximumSizes@CStartSizingFrame@@AEAAJXZ.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 */

HRESULT __fastcall CStartSizingFrame::Initialize(
        CStartSizingFrame *this,
        CSingleViewShellExperience *view,
        IStartSizingFrameCallback *callback)
{
  const wchar_t *StockObject; // rax
  HWND WindowInBand; // rax
  HWND v6; // rbx
  HRESULT updated; // eax
  HRESULT v8; // ebx
  tagWNDCLASSEXW wcex; // [rsp+70h] [rbp-1h] BYREF
  void *retaddr; // [rsp+D0h] [rbp+5Fh]
  int cloak; // [rsp+D8h] [rbp+67h] BYREF

  this->m_view = view;
  this->m_callback = callback;
  memset_0(&wcex.lpfnWndProc, 0, sizeof(tagWNDCLASSEXW));
  wcex.lpfnWndProc = (__int64 (__fastcall *)(HWND__ *, unsigned int, unsigned __int64, __int64))0x300000050LL;
  *(_QWORD *)&wcex.cbClsExtra = CImpWndProc::s_WndProc;
  wcex.hIcon = (HICON__ *)&CLSID_OpenControlPanel;
  wcex.hbrBackground = (HBRUSH__ *)LoadCursorW(0LL, (LPCWSTR)0x7F00);
  wcex.hIconSm = (HICON__ *)L"StartMenuSizingFrame";
  StockObject = (const wchar_t *)GetStockObject(5);
  HIDWORD(wcex.hInstance) = 8;
  wcex.lpszMenuName = StockObject;
  RegisterClassExW((const WNDCLASSEXW *)&wcex.lpfnWndProc);
  WindowInBand = (HWND)CreateWindowInBandEx(
                         0x200000LL,
                         L"StartMenuSizingFrame",
                         0LL,
                         0x80000000LL,
                         0,
                         0,
                         0x80000000,
                         0x80000000,
                         0LL,
                         0LL,
                         &CLSID_OpenControlPanel,
                         this,
                         6,
                         0);
  v6 = WindowInBand;
  if ( !WindowInBand )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             0x53u,
             "shell\\twinui\\experiencemanagers\\lib\\startsizingframe.cpp");
  cloak = 1;
  DwmSetWindowAttribute(WindowInBand, 0xDu, &cloak, 4u);
  SetPropW(v6, L"UIA_WindowPatternEnabled", HANDLE_FLAG_INHERIT);
  ShowWindow(v6, 4);
  updated = CStartSizingFrame::UpdateMaximumSizes(this);
  v8 = updated;
  if ( updated < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x5Fu,
      "shell\\twinui\\experiencemanagers\\lib\\startsizingframe.cpp",
      updated);
    return v8;
  }
  else
  {
    this->m_isInitialized = 1;
    return 0;
  }
}
