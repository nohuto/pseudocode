/*
 * XREFs of ?CreateSplashScreen@CImmersiveWindowFactoryBase@@UEAAJW4SPLASHSCREEN_FLAGS@@PEAPEAUISplashScreen@@@Z @ 0x18000FD50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CImmersiveWindowFactoryBase::CreateSplashScreen(
        CImmersiveWindowFactoryBase *this,
        __int64 ssFlags,
        ISplashScreen **ppSplashScreen)
{
  CImmersiveWindowFactory *v3; // rcx
  HRESULT (__fastcall *v_CreateSplashScreen)(CImmersiveWindowFactoryBase *, SPLASHSCREEN_FLAGS, ISplashScreen **); // rax

  v3 = (CImmersiveWindowFactory *)&this[-1].Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Windows::UI::Core::ICoreWindowFactory,Microsoft::WRL::CloakedIid<CWrlLightweightHandlerServer>,Microsoft::WRL::CloakedIid<IConfigureWindowFactory>,Microsoft::WRL::CloakedIid<ICoreWindowFactoryPriv> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::UI::Core::ICoreWindowFactory,Microsoft::WRL::CloakedIid<CWrlLightweightHandlerServer>,Microsoft::WRL::CloakedIid<IConfigureWindowFactory>,Microsoft::WRL::CloakedIid<ICoreWindowFactoryPriv> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<CWrlLightweightHandlerServer>,Microsoft::WRL::CloakedIid<IConfigureWindowFactory>,Microsoft::WRL::CloakedIid<ICoreWindowFactoryPriv> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<IConfigureWindowFactory>,Microsoft::WRL::CloakedIid<ICoreWindowFactoryPriv> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<ICoreWindowFactoryPriv> >::gap8;
  v_CreateSplashScreen = v3->v_CreateSplashScreen;
  if ( (char *)v_CreateSplashScreen == (char *)CImmersiveWindowFactory::v_CreateSplashScreen )
    return CImmersiveWindowFactory::v_CreateSplashScreen(v3, (SPLASHSCREEN_FLAGS)ssFlags, ppSplashScreen);
  else
    return v_CreateSplashScreen(v3, (SPLASHSCREEN_FLAGS)ssFlags, ppSplashScreen);
}
