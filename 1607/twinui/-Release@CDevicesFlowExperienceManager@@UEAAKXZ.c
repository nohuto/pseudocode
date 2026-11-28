/*
 * XREFs of ?Release@CDevicesFlowExperienceManager@@UEAAKXZ @ 0x180361500
 * Callers:
 *     ?Release@CDevicesFlowExperienceManager@@W7EAAKXZ @ 0x1801E2300 (-Release@CDevicesFlowExperienceManager@@W7EAAKXZ.c)
 *     ?Release@CDevicesFlowExperienceManager@@WBA@EAAKXZ @ 0x1801E2310 (-Release@CDevicesFlowExperienceManager@@WBA@EAAKXZ.c)
 *     ?Release@CDevicesFlowExperienceManager@@WBI@EAAKXZ @ 0x1801E2320 (-Release@CDevicesFlowExperienceManager@@WBI@EAAKXZ.c)
 *     ?Release@CDevicesFlowExperienceManager@@WCA@EAAKXZ @ 0x1801E2330 (-Release@CDevicesFlowExperienceManager@@WCA@EAAKXZ.c)
 *     ?Release@CDevicesFlowExperienceManager@@WCI@EAAKXZ @ 0x1801E2340 (-Release@CDevicesFlowExperienceManager@@WCI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CDevicesFlowExperienceManager::Release(__int64 this, volatile int *a2)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::ISplashScreen,Microsoft::WRL::Details::InterfaceList<ISplashScreen,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(
           this,
           a2);
}
