/*
 * XREFs of ?_Initialize@CDesktopBrowser@@IEAAJPEAUHWND__@@@Z @ 0x18007A2BC
 * Callers:
 *     ?s_DesktopWndProc@CDesktopBrowser@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180076D50 (-s_DesktopWndProc@CDesktopBrowser@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_SetAcceleratorMenu@CDesktopBrowser@@IEAAJPEAUHACCEL__@@@Z @ 0x180077094 (-_SetAcceleratorMenu@CDesktopBrowser@@IEAAJPEAUHACCEL__@@@Z.c)
 *     ?_InitLayoutStore@CDesktopBrowser@@IEAAJXZ @ 0x180079610 (-_InitLayoutStore@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_InitMonitors@CDesktopBrowser@@IEAAXXZ @ 0x18007A050 (-_InitMonitors@CDesktopBrowser@@IEAAXXZ.c)
 *     ?MakeSeed@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@XZ @ 0x1800B5068 (-MakeSeed@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelationVectorSe.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithGITSite@@U?$InterfaceList@UIServiceProvider@@U?$InterfaceList@UITelemetryCorrelationVector@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800B5120 (-Release@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithGITSite@@U-$InterfaceList@UIServiceProvi.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall CDesktopBrowser::_Initialize(CDesktopBrowser *this, HWND a2)
{
  __int64 v3; // rbx
  HACCEL AcceleratorsW; // rax
  HWND v5; // rcx
  unsigned int Instance; // edi
  __int64 v8; // [rsp+30h] [rbp-18h] BYREF

  *((_QWORD *)this + 18) = a2;
  TelemetryCorrelationVectorServiceProvider::MakeSeed(&v8);
  v3 = v8;
  if ( v8 )
    IUnknown_ProfferService(
      ((unsigned __int64)this + 16) & -(__int64)(this != 0LL),
      &GUID_2e228ba3_ea25_4378_97b6_d574faeba356,
      v8 + 32);
  AcceleratorsW = LoadAcceleratorsW(g_hinst, (LPCWSTR)3);
  if ( AcceleratorsW )
    CDesktopBrowser::_SetAcceleratorMenu(this, AcceleratorsW);
  CDesktopBrowser::_InitMonitors(this);
  CDesktopBrowser::_InitLayoutStore(this);
  v5 = (HWND)*((_QWORD *)this + 18);
  if ( v5 )
    SetPropW(v5, L"MultimonitorActivationException", HANDLE_FLAG_INHERIT);
  Instance = CoCreateInstance(
               &CLSID_FrameAuto,
               0LL,
               1u,
               &GUID_5836fb00_8187_11cf_a12b_00aa004ae837,
               (LPVOID *)this + 21);
  if ( v3 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<ITelemetryCorrelationVector,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v3);
  return Instance;
}
