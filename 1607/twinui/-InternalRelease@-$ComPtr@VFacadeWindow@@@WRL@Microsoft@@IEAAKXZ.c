/*
 * XREFs of ?InternalRelease@?$ComPtr@VFacadeWindow@@@WRL@Microsoft@@IEAAKXZ @ 0x180540374
 * Callers:
 *     ??$MakeAndInitialize@VFacadeWindow@@V1@AEAPEAUIImmersiveLauncher@@AEAPEAUIImmersiveMonitorNotificationService@@AEAPEAUISwitchThumbnailDeviceManager@@@Details@WRL@Microsoft@@YAJPEAPEAVFacadeWindow@@AEAPEAUIImmersiveLauncher@@AEAPEAUIImmersiveMonitorNotificationService@@AEAPEAUISwitchThumbnailDeviceManager@@@Z @ 0x18053FC3C (--$MakeAndInitialize@VFacadeWindow@@V1@AEAPEAUIImmersiveLauncher@@AEAPEAUIImmersiveMonitorNotifi.c)
 *     ?FacadeWindow_CreateInstance@@YAJPEAUIImmersiveLauncher@@PEAUIImmersiveMonitorNotificationService@@PEAUISwitchThumbnailDeviceManager@@PEAPEAUIFacadeWindow@@@Z @ 0x180540294 (-FacadeWindow_CreateInstance@@YAJPEAUIImmersiveLauncher@@PEAUIImmersiveMonitorNotificationServic.c)
 *     ?s_WndProcBase@?$CWRLImpWndProc@VFacadeWindow@@@@KA_JPEAUHWND__@@I_K_J@Z @ 0x180540700 (-s_WndProcBase@-$CWRLImpWndProc@VFacadeWindow@@@@KA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIFacadeWindow@@U?$InterfaceList@UIImmersiveMonitorNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18006A9C0 (-Release@-$RuntimeClass@U-$InterfaceList@UIFacadeWindow@@U-$InterfaceList@UIImmersiveMonitorNoti.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<FacadeWindow>::InternalRelease(volatile int **a1)
{
  volatile int *v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IFacadeWindow,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
             (__int64)v1,
             v1);
  }
  return result;
}
