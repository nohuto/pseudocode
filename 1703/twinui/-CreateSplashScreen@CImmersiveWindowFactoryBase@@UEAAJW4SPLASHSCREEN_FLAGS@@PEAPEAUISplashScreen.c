/*
 * XREFs of ?CreateSplashScreen@CImmersiveWindowFactoryBase@@UEAAJW4SPLASHSCREEN_FLAGS@@PEAPEAUISplashScreen@@@Z @ 0x180023E80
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
  CImmersiveWindowFactory *p_top; // rcx
  HRESULT (__fastcall *v_CreateSplashScreen)(CImmersiveWindowFactoryBase *, SPLASHSCREEN_FLAGS, ISplashScreen **); // rax

  p_top = (CImmersiveWindowFactory *)&this[-1]._rcAppWindow.top;
  v_CreateSplashScreen = p_top->v_CreateSplashScreen;
  if ( (char *)v_CreateSplashScreen == (char *)CImmersiveWindowFactory::v_CreateSplashScreen )
    return CImmersiveWindowFactory::v_CreateSplashScreen(p_top, (SPLASHSCREEN_FLAGS)ssFlags, ppSplashScreen);
  else
    return v_CreateSplashScreen(p_top, (SPLASHSCREEN_FLAGS)ssFlags, ppSplashScreen);
}
