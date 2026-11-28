/*
 * XREFs of ?CreateSplashScreenEvents@CSplashScreen@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B60C0
 * Callers:
 *     ?CreateSplashScreenEvents@CImmersiveSplashScreen@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801639F0 (-CreateSplashScreenEvents@CImmersiveSplashScreen@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSplashScreen::CreateSplashScreenEvents(CSplashScreen *this, const struct _GUID *a2, void **a3)
{
  char *v3; // rcx
  __int64 (__fastcall *v4)(char *, const struct _GUID *, void **); // rax

  v3 = (char *)this - 16;
  v4 = **(__int64 (__fastcall ***)(char *, const struct _GUID *, void **))v3;
  if ( (char *)v4 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::ISplashScreen,Microsoft::WRL::Details::InterfaceList<ISplashScreen,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::QueryInterface )
    return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::ISplashScreen,Microsoft::WRL::Details::InterfaceList<ISplashScreen,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::QueryInterface(
             v3,
             a2,
             a3);
  else
    return v4(v3, a2, a3);
}
