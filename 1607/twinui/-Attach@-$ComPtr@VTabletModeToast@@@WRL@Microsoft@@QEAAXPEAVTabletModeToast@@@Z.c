/*
 * XREFs of ?Attach@?$ComPtr@VTabletModeToast@@@WRL@Microsoft@@QEAAXPEAVTabletModeToast@@@Z @ 0x18053BD28
 * Callers:
 *     ??$MakeAndInitialize@VTabletModeToast@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18053B378 (--$MakeAndInitialize@VTabletModeToast@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z.c)
 *     ??$MakeAndInitialize@VTabletModeToast@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVTabletModeToast@@@Z @ 0x18053B48C (--$MakeAndInitialize@VTabletModeToast@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVTabletModeToast@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UINotificationActivationCallback@@U?$InterfaceList@UIWpnToastFeedback@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180135950 (-Release@-$RuntimeClass@U-$InterfaceList@UINotificationActivationCallback@@U-$InterfaceList@UIWp.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<TabletModeToast>::Attach(__int64 *a1, volatile int *a2)
{
  __int64 v4; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( v4 )
    result = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<INotificationActivationCallback,Microsoft::WRL::Details::InterfaceList<IWpnToastFeedback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
               v4,
               a2);
  *a1 = (__int64)a2;
  return result;
}
