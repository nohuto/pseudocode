/*
 * XREFs of ?Release@CSplashScreenEvents@@UEAAKXZ @ 0x180446010
 * Callers:
 *     ?Release@CSplashScreenEvents@@W7EAAKXZ @ 0x180137E30 (-Release@CSplashScreenEvents@@W7EAAKXZ.c)
 *     ?Release@CSplashScreenEvents@@WBA@EAAKXZ @ 0x180137E40 (-Release@CSplashScreenEvents@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CSplashScreenEvents::Release(CSplashScreenEvents *this)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::ISplashScreen,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<ISplashScreenPriv>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(this);
}
