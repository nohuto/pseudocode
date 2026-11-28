/*
 * XREFs of ?GetDesktopAppForMonitor@@YAJPEAUIUnknown@@PEAUHMONITOR__@@PEAPEAUIImmersiveApplication@@@Z @ 0x180579534
 * Callers:
 *     ?OnDesktopActivationWithPreference@CActivationLayoutPreferences@@UEAAJPEAUHMONITOR__@@PEBGW4APPLICATION_VIEW_SIZE_PREFERENCE@@@Z @ 0x1802BA690 (-OnDesktopActivationWithPreference@CActivationLayoutPreferences@@UEAAJPEAUHMONITOR__@@PEBGW4APPL.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?GetDesktopAppForMonitor@@YAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAPEAUIImmersiveApplication@@@Z @ 0x1805795F0 (-GetDesktopAppForMonitor@@YAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAPEAUIImmersiveApplication@@.c)
 */

__int64 __fastcall GetDesktopAppForMonitor(IUnknown *punk, HMONITOR a2, struct IImmersiveApplication **a3)
{
  HRESULT DesktopAppForMonitor; // ebx
  void *v7; // rbx
  struct IImmersiveMonitor *v9; // [rsp+50h] [rbp+18h] BYREF
  void *ppvOut; // [rsp+58h] [rbp+20h] BYREF

  *a3 = 0LL;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
  DesktopAppForMonitor = IUnknown_QueryService(
                           punk,
                           (const GUID *const)&SID_IImmersiveMonitorService,
                           &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
                           &ppvOut);
  if ( DesktopAppForMonitor >= 0 )
  {
    v9 = 0LL;
    v7 = ppvOut;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
    DesktopAppForMonitor = (*(__int64 (__fastcall **)(void *, HMONITOR, struct IImmersiveMonitor **))(*(_QWORD *)v7 + 48LL))(
                             v7,
                             a2,
                             &v9);
    if ( DesktopAppForMonitor >= 0 )
      DesktopAppForMonitor = GetDesktopAppForMonitor(punk, v9, a3);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)DesktopAppForMonitor;
}
