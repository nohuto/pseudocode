/*
 * XREFs of ?RuntimeClassInitialize@DummyWindow@CExperienceManagerAnimationHelper@@QEAAJPEAUIDWMStoryboardListener@@@Z @ 0x18009A1C4
 * Callers:
 *     ??$MakeAndInitialize@VDummyWindow@CExperienceManagerAnimationHelper@@V12@AEAPEAUIDWMStoryboardListener@@@Details@WRL@Microsoft@@YAJPEAPEAVDummyWindow@CExperienceManagerAnimationHelper@@AEAPEAUIDWMStoryboardListener@@@Z @ 0x180099EA4 (--$MakeAndInitialize@VDummyWindow@CExperienceManagerAnimationHelper@@V12@AEAPEAUIDWMStoryboardLi.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800492BC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$AsWeak@UIDWMStoryboardListener@@@WRL@Microsoft@@YAJPEAUIDWMStoryboardListener@@PEAVWeakRef@01@@Z @ 0x18009BBA4 (--$AsWeak@UIDWMStoryboardListener@@@WRL@Microsoft@@YAJPEAUIDWMStoryboardListener@@PEAVWeakRef@01.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x18009BECC (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 */

HRESULT __fastcall CExperienceManagerAnimationHelper::DummyWindow::RuntimeClassInitialize(
        CExperienceManagerAnimationHelper::DummyWindow *this,
        IDWMStoryboardListener *listener)
{
  Microsoft::WRL::WeakRef *v4; // rax
  int v5; // ebx
  HICON__ *CursorW; // rax
  const char *v7; // r9
  HWND__ *hwnd; // rcx
  unsigned int v10; // edx
  tagWNDCLASSEXW wcex; // [rsp+60h] [rbp-9h] BYREF
  void *retaddr; // [rsp+C8h] [rbp+5Fh]
  int isCloaked; // [rsp+D0h] [rbp+67h] BYREF
  Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef> v14; // [rsp+E0h] [rbp+77h] BYREF

  v14.ptr_ = &this->m_listener;
  v4 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v14);
  v5 = Microsoft::WRL::AsWeak<IDWMStoryboardListener>(listener, v4);
  if ( v5 < 0 )
  {
    v10 = 13;
LABEL_7:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v10,
      "shell\\twinui\\experiencemanagers\\corelib\\experiencemanageranimationhelper.cpp",
      v5);
    return v5;
  }
  memset_0(&wcex, 0, sizeof(wcex));
  wcex.cbSize = 80;
  wcex.lpfnWndProc = (__int64 (__fastcall *)(HWND__ *, unsigned int, unsigned __int64, __int64))CWRLImpWndProc<CExperienceManagerAnimationHelper::DummyWindow>::s_WndProcBase;
  wcex.hInstance = (HINSTANCE__ *)&CLSID_OpenControlPanel;
  CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  wcex.cbWndExtra = 8;
  wcex.hCursor = CursorW;
  wcex.lpszClassName = L"DummyDWMListenerWindow";
  RegisterClassExW(&wcex);
  CreateWindowExW(
    0x8200080u,
    L"DummyDWMListenerWindow",
    0LL,
    0x80000000,
    0,
    0,
    0,
    0,
    0LL,
    0LL,
    (HINSTANCE)&CLSID_OpenControlPanel,
    this);
  hwnd = this->_hwnd;
  if ( hwnd )
  {
    isCloaked = 1;
    v5 = DwmSetWindowAttribute(hwnd, 0xDu, &isCloaked, 4u);
    if ( v5 >= 0 )
    {
      ShowWindow(this->_hwnd, 8);
      return 0;
    }
    v10 = 41;
    goto LABEL_7;
  }
  return wil::details::in1diag3::Return_GetLastError(
           retaddr,
           0x26u,
           "shell\\twinui\\experiencemanagers\\corelib\\experiencemanageranimationhelper.cpp",
           v7);
}
