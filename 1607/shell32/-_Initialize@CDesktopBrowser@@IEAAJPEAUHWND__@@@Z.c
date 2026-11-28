/*
 * XREFs of ?_Initialize@CDesktopBrowser@@IEAAJPEAUHWND__@@@Z @ 0x1800CDB94
 * Callers:
 *     ?s_DesktopWndProc@CDesktopBrowser@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1800CA390 (-s_DesktopWndProc@CDesktopBrowser@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?MakeSeed@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@XZ @ 0x1800304B0 (-MakeSeed@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelationVectorSe.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithGITSite@@U?$InterfaceList@UIServiceProvider@@U?$InterfaceList@UITelemetryCorrelationVector@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180030A70 (-Release@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithGITSite@@U-$InterfaceList@U_ea_180030A70.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     DPA_Create @ 0x180070A30 (DPA_Create.c)
 *     ?GetOldWorkAreas@@YAHPEAUtagRECT@@PEAK@Z @ 0x180090208 (-GetOldWorkAreas@@YAHPEAUtagRECT@@PEAK@Z.c)
 *     ?_SetAcceleratorMenu@CDesktopBrowser@@IEAAJPEAUHACCEL__@@@Z @ 0x1800CA658 (-_SetAcceleratorMenu@CDesktopBrowser@@IEAAJPEAUHACCEL__@@@Z.c)
 *     ?_AddCurLayout@CDesktopBrowser@@IEAAJXZ @ 0x1800CCBB0 (-_AddCurLayout@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_InitMonitors@CDesktopBrowser@@IEAAXXZ @ 0x1800CD7FC (-_InitMonitors@CDesktopBrowser@@IEAAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CDesktopBrowser::_Initialize(CDesktopBrowser *this, HWND a2)
{
  __int64 v3; // rbx
  _DWORD *v4; // rdi
  HACCEL AcceleratorsW; // rax
  HDPA *v6; // rax
  HDPA *v7; // rdi
  HDPA v8; // rax
  HWND v9; // rcx
  volatile int *v10; // rdx
  unsigned int Instance; // edi
  __int64 v13; // [rsp+30h] [rbp-18h] BYREF

  *((_QWORD *)this + 18) = a2;
  TelemetryCorrelationVectorServiceProvider::MakeSeed((__int64)&v13);
  v3 = v13;
  if ( v13 )
    IUnknown_ProfferService((char *)this + 16, &GUID_2e228ba3_ea25_4378_97b6_d574faeba356, v13 + 32);
  v4 = (_DWORD *)((char *)this + 720);
  if ( !(unsigned int)GetOldWorkAreas((struct tagRECT *)this + 29, (unsigned int *)this + 180) || !*v4 )
    *v4 = 0;
  AcceleratorsW = LoadAcceleratorsW(g_hinst, (LPCWSTR)3);
  if ( AcceleratorsW )
    CDesktopBrowser::_SetAcceleratorMenu(this, AcceleratorsW);
  CDesktopBrowser::_InitMonitors(this);
  v6 = (HDPA *)DirectUI::HAllocAndZero((DirectUI *)0x10);
  v7 = v6;
  if ( v6 )
  {
    *v6 = 0LL;
    *((_DWORD *)v6 + 2) = -1;
    *((_BYTE *)v6 + 12) = 0;
  }
  else
  {
    v7 = 0LL;
  }
  *((_QWORD *)this + 37) = v7;
  if ( v7 )
  {
    v8 = g_pfn_DPA_Create(1);
    *v7 = v8;
    if ( v8 )
      CDesktopBrowser::_AddCurLayout((HDPA **)this);
  }
  v9 = (HWND)*((_QWORD *)this + 18);
  if ( v9 )
    SetPropW(v9, L"MultimonitorActivationException", HANDLE_FLAG_INHERIT);
  Instance = CoCreateInstance(
               &CLSID_FrameAuto,
               0LL,
               1u,
               &GUID_5836fb00_8187_11cf_a12b_00aa004ae837,
               (LPVOID *)this + 21);
  if ( v3 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<ITelemetryCorrelationVector,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v3,
      v10);
  return Instance;
}
