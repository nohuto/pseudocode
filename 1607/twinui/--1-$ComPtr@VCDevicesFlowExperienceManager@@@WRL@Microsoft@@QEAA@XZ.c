/*
 * XREFs of ??1?$ComPtr@VCDevicesFlowExperienceManager@@@WRL@Microsoft@@QEAA@XZ @ 0x180360CC8
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CDevicesFlowExperienceManager_IInspectable_IServiceProvider_____ptr64_&___ptr64_unsigned_short_const_(&___ptr64)[47]__::_1_::dtor$0 @ 0x180360AA2 (_Microsoft--WRL--Details--MakeAndInitialize_CDevicesFlowExperienceManager_IInspectable_IServiceP.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_CDevicesFlowExperienceManager_IInspectable_IServiceProvider_____ptr64_&___ptr64_unsigned_short_const_(&___ptr64)[49]__::_1_::dtor$0 @ 0x180360B7D (_Microsoft--WRL--Details--MakeAndInitialize_CDevicesFlowExperienceManager_IInspecta_ea_180360B7D.c)
 *     _CDevicesFlowExperienceManager::s_TimerCallback_::_1_::dtor$0 @ 0x180361B9D (_CDevicesFlowExperienceManager--s_TimerCallback_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UISplashScreen@Activation@ApplicationModel@Windows@@U?$InterfaceList@UISplashScreen@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800E2240 (-Release@-$RuntimeClass@U-$InterfaceList@UISplashScreen@Activation@ApplicationModel@Windows@@U-$.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CDevicesFlowExperienceManager>::~ComPtr<CDevicesFlowExperienceManager>(
        __int64 *a1,
        volatile int *a2)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::ISplashScreen,Microsoft::WRL::Details::InterfaceList<ISplashScreen,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(
             result,
             a2);
  }
  return result;
}
