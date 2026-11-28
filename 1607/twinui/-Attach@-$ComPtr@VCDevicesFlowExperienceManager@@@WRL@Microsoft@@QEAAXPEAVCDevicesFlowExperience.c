/*
 * XREFs of ?Attach@?$ComPtr@VCDevicesFlowExperienceManager@@@WRL@Microsoft@@QEAAXPEAVCDevicesFlowExperienceManager@@@Z @ 0x180360EA8
 * Callers:
 *     ??$MakeAndInitialize@VCDevicesFlowExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@AEAY0CP@$$CBG@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@AEAY0CP@$$CBG@Z @ 0x1803609EC (--$MakeAndInitialize@VCDevicesFlowExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@AEA.c)
 *     ??$MakeAndInitialize@VCDevicesFlowExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@AEAY0DB@$$CBG@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@AEAY0DB@$$CBG@Z @ 0x180360AC0 (--$MakeAndInitialize@VCDevicesFlowExperienceManager@@UIInspectable@@AEAPEAUIService_ea_180360AC0.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UISplashScreen@Activation@ApplicationModel@Windows@@U?$InterfaceList@UISplashScreen@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800E2240 (-Release@-$RuntimeClass@U-$InterfaceList@UISplashScreen@Activation@ApplicationModel@Windows@@U-$.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CDevicesFlowExperienceManager>::Attach(__int64 *a1, volatile int *a2)
{
  __int64 v4; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( v4 )
    result = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::ISplashScreen,Microsoft::WRL::Details::InterfaceList<ISplashScreen,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(
               v4,
               a2);
  *a1 = (__int64)a2;
  return result;
}
