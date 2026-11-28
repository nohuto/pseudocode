/*
 * XREFs of ?RuntimeClassInitialize@DragInputHandler@@QEAAJPEAUIExternalDragHost@@@Z @ 0x180337878
 * Callers:
 *     ??$MakeAndInitialize@VDragInputHandler@@V1@AEAPEAUIExternalDragHost@@@Details@WRL@Microsoft@@YAJPEAPEAVDragInputHandler@@AEAPEAUIExternalDragHost@@@Z @ 0x1803375BC (--$MakeAndInitialize@VDragInputHandler@@V1@AEAPEAUIExternalDragHost@@@Details@WRL@Microsoft@@YAJ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800492BC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?Shutdown@DragInputHandler@@UEAAJXZ @ 0x1803379E0 (-Shutdown@DragInputHandler@@UEAAJXZ.c)
 */

HRESULT __fastcall DragInputHandler::RuntimeClassInitialize(DragInputHandler *this, IExternalDragHost *dragHost)
{
  const char *v4; // r9
  HWND__ *hwnd; // rcx
  tagWNDCLASSEXW wcex; // [rsp+60h] [rbp-58h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+0h]
  Microsoft::WRL::ComPtr<ITaskService> v9; // [rsp+C0h] [rbp+8h] BYREF

  wcex.cbSize = 80;
  memset_0(&wcex.style, 0, 0x4CuLL);
  wcex.cbWndExtra = 8;
  wcex.lpfnWndProc = CWRLImpWndProc<DragInputHandler>::s_WndProcBase;
  wcex.hInstance = (HINSTANCE__ *)&CLSID_OpenControlPanel;
  wcex.lpszClassName = L"MTVDragInputHandler";
  RegisterClassExW(&wcex);
  CreateWindowExW(
    0x8200000u,
    L"MTVDragInputHandler",
    0LL,
    0x80000000,
    0,
    0,
    0,
    0,
    HWND_MESSAGE,
    0LL,
    (HINSTANCE)&CLSID_OpenControlPanel,
    this);
  hwnd = this->_hwnd;
  if ( !hwnd )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             0x47u,
             "shell\\twinui\\multitaskingview\\lib\\draginputhandler.cpp",
             v4);
  if ( SetForegroundWindow(hwnd) )
  {
    SetCapture(this->_hwnd);
    if ( this->m_dragHost.ptr_ != dragHost )
    {
      if ( dragHost )
        dragHost->AddRef(dragHost);
      v9.ptr_ = (ITaskService *)this->m_dragHost.ptr_;
      this->m_dragHost.ptr_ = dragHost;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
    }
    return 0;
  }
  else
  {
    DragInputHandler::Shutdown(this);
    return -2147467259;
  }
}
