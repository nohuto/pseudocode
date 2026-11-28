/*
 * XREFs of ?CreateBackgroundWindow@HostAppBackground@@QEAAJXZ @ 0x1804A0BE8
 * Callers:
 *     _lambda_607d2d7fe2f93a44a199c6faeb33b881_::operator() @ 0x1804A0AF4 (_lambda_607d2d7fe2f93a44a199c6faeb33b881_--operator().c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHWND__@@P6AHPEAU1@@Z$1?DestroyWindow@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHWND__@@@Z @ 0x1800E1888 (-reset@-$unique_storage@U-$resource_policy@PEAUHWND__@@P6AHPEAU1@@Z$1-DestroyWindow@@YAH0@ZU-$in.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801630FC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall HostAppBackground::CreateBackgroundWindow(HostAppBackground *this)
{
  const char *v2; // r9
  unsigned int v3; // edx
  int SystemMetrics; // ebx
  int v6; // eax
  HWND__ *WindowInBand; // rax
  HWND v8; // rbx
  tagWNDCLASSEXW wcex; // [rsp+70h] [rbp-58h] BYREF
  void *retaddr; // [rsp+C8h] [rbp+0h]

  wcex.cbSize = 80;
  memset_0(&wcex.style, 0, 0x4CuLL);
  wcex.lpfnWndProc = HostAppBackground::s_WndProc;
  wcex.hInstance = (HINSTANCE__ *)&LInf;
  wcex.hbrBackground = (HBRUSH__ *)GetStockObject(4);
  wcex.lpszClassName = L"UserOOBEWindowClass";
  if ( !RegisterClassExW(&wcex) && GetLastError() != 1410 )
  {
    v3 = 35;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             v3,
             "shell\\lib\\cloudexperiencehostappmanager\\hostappenvironment.cpp",
             v2);
  }
  SystemMetrics = GetSystemMetrics(79);
  v6 = GetSystemMetrics(78);
  WindowInBand = (HWND__ *)CreateWindowInBand(
                             0x10000LL,
                             L"UserOOBEWindowClass",
                             0LL,
                             2281701376LL,
                             0,
                             0,
                             v6,
                             SystemMetrics,
                             0LL,
                             0LL,
                             &LInf,
                             0LL,
                             6);
  v8 = WindowInBand;
  if ( !WindowInBand )
  {
    v3 = 41;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             v3,
             "shell\\lib\\cloudexperiencehostappmanager\\hostappenvironment.cpp",
             v2);
  }
  wil::details::unique_storage<wil::details::resource_policy<HWND__ *,int (*)(HWND__ *),&int DestroyWindow(HWND__ *),wistd::integral_constant<unsigned __int64,0>,HWND__ *,0,std::nullptr_t>>::reset(
    &this->m_hwnd,
    WindowInBand);
  ShowWindow(v8, 8);
  return 0LL;
}
