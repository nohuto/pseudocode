/*
 * XREFs of ?CreateAppViewWindow@CAppInstanceView@@AEAAJPEAUIShellBrowser@@PEAUtagRECT@@@Z @ 0x18037E21C
 * Callers:
 *     ?CreateViewWindow@CAppInstanceView@@UEAAJPEAUIShellView@@PEBUFOLDERSETTINGS@@PEAUIShellBrowser@@PEAUtagRECT@@PEAPEAUHWND__@@@Z @ 0x18037E400 (-CreateViewWindow@CAppInstanceView@@UEAAJPEAUIShellView@@PEBUFOLDERSETTINGS@@PEAUIShellBrowser@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180038DF8 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAppInstanceView::CreateAppViewWindow(CAppInstanceView *this, IShellBrowser *browser, tagRECT *rect)
{
  HWND v6; // rcx
  HWND__ *Window; // rax
  HRESULT Error; // eax
  unsigned int v10; // ebx
  Microsoft::WRL::ComPtr<IShellView> psv; // [rsp+60h] [rbp-59h] BYREF
  HWND__ *hwndView[3]; // [rsp+68h] [rbp-51h] BYREF
  tagWNDCLASSEXW wcex; // [rsp+80h] [rbp-39h] BYREF
  tagRECT view; // [rsp+D0h] [rbp+17h] BYREF
  void *retaddr; // [rsp+118h] [rbp+5Fh]

  hwndView[1] = (HWND__ *)-2LL;
  v6 = 0LL;
  hwndView[0] = 0LL;
  if ( browser )
  {
    psv.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&psv);
    if ( browser->QueryActiveShellView(browser, (IShellView **)&psv) >= 0 )
      psv.ptr_->GetWindow(psv.ptr_, hwndView);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&psv);
    v6 = hwndView[0];
  }
  *(_QWORD *)&view.left = 0LL;
  *(_QWORD *)&view.right = 0LL;
  if ( v6 )
  {
    GetWindowRect(v6, &view);
    MapWindowPoints(hwndView[0], 0LL, (LPPOINT)&view, 2u);
  }
  memset_0(&wcex, 0, sizeof(wcex));
  wcex.cbSize = 80;
  wcex.style = 3;
  wcex.lpfnWndProc = CAppInstanceView::s_AppInstWndProc;
  wcex.hInstance = (HINSTANCE__ *)&CLSID_OpenControlPanel;
  wcex.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  wcex.lpszClassName = L"AppHostedWindow";
  RegisterClassExW(&wcex);
  Window = CreateWindowExW(
             0,
             L"AppHostedWindow",
             0LL,
             0x56000000u,
             view.left,
             view.top,
             view.right - view.left,
             view.bottom - view.top,
             this->_hwndParent,
             0LL,
             (HINSTANCE)&CLSID_OpenControlPanel,
             this);
  this->_hwndMe = Window;
  if ( Window )
  {
    SetWindowLongPtrW(Window, -21, (LONG_PTR)this);
    *rect = view;
    return 0LL;
  }
  else
  {
    Error = ResultFromKnownLastError();
    v10 = Error;
    if ( Error < 0 )
      wil::details::in1diag3::Return_Hr(retaddr, 0x112u, "shell\\twinui\\picker\\apptoapp\\appinstview.cpp", Error);
    return v10;
  }
}
