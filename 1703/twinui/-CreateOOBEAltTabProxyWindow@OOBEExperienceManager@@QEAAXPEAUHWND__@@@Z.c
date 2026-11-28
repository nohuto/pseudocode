/*
 * XREFs of ?CreateOOBEAltTabProxyWindow@OOBEExperienceManager@@QEAAXPEAUHWND__@@@Z @ 0x18036A744
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_20110a69e0bf3d020e5f2483c8d83fe5___::Run @ 0x18036AB70 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_20110a69e0bf3d020e5f2483c8d83fe5___--Run.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800CD3F8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHWND__@@P6AHPEAU1@@Z$1?DestroyWindow@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHWND__@@@Z @ 0x1800F5340 (-reset@-$unique_storage@U-$resource_policy@PEAUHWND__@@P6AHPEAU1@@Z$1-DestroyWindow@@YAH0@ZU-$in.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     ?GetNormalDisplayNameFromAppId@@YAJPEBGPEAPEAG@Z @ 0x1804AE6D4 (-GetNormalDisplayNameFromAppId@@YAJPEBGPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall OOBEExperienceManager::CreateOOBEAltTabProxyWindow(OOBEExperienceManager *this, HWND__ *oobeHwnd)
{
  HRESULT NormalDisplayNameFromAppId; // eax
  HWND Window; // rax
  tagWNDCLASSEXW wcex; // [rsp+70h] [rbp-1h] BYREF
  void *retaddr; // [rsp+D0h] [rbp+5Fh]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > oobeProxyWindowTitle; // [rsp+D8h] [rbp+67h] BYREF

  LODWORD(wcex.lpfnWndProc) = 80;
  memset_0((char *)&wcex.lpfnWndProc + 4, 0, 0x4CuLL);
  HIDWORD(wcex.lpfnWndProc) = 512;
  *(_QWORD *)&wcex.cbClsExtra = OOBEExperienceManager::s_OobeAltTabProxyWndProc;
  wcex.hIcon = (HICON__ *)&CLSID_OpenControlPanel;
  wcex.hIconSm = (HICON__ *)L"Shell_OOBEProxy";
  HIDWORD(wcex.hInstance) = 8;
  RegisterClassExW((const WNDCLASSEXW *)&wcex.lpfnWndProc);
  oobeProxyWindowTitle.m_ptr = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    &oobeProxyWindowTitle,
    0LL);
  NormalDisplayNameFromAppId = GetNormalDisplayNameFromAppId(
                                 L"Microsoft.Windows.CloudExperienceHost_cw5n1h2txyewy!App",
                                 &oobeProxyWindowTitle.m_ptr);
  if ( NormalDisplayNameFromAppId < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x13Eu,
      "shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
      NormalDisplayNameFromAppId);
  Window = CreateWindowExW(
             0x240000u,
             (LPCWSTR)wcex.hIconSm,
             oobeProxyWindowTitle.m_ptr,
             0x80000000,
             0x80000000,
             0x80000000,
             0x80000000,
             0x80000000,
             0LL,
             0LL,
             (HINSTANCE)&CLSID_OpenControlPanel,
             oobeHwnd);
  wil::details::unique_storage<wil::details::resource_policy<HWND__ *,int (*)(HWND__ *),&int DestroyWindow(HWND__ *),wistd::integral_constant<unsigned __int64,0>,HWND__ *,0,std::nullptr_t>>::reset(
    &this->m_oobeAltTabProxyHwnd,
    Window);
  if ( oobeProxyWindowTitle.m_ptr )
    CoTaskMemFree(oobeProxyWindowTitle.m_ptr);
}
