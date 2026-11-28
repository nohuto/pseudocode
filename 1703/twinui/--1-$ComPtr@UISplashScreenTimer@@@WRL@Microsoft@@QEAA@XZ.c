/*
 * XREFs of ??1?$ComPtr@UISplashScreenTimer@@@WRL@Microsoft@@QEAA@XZ @ 0x180189380
 * Callers:
 *     _ComponentUIHostedActivationManager::_ComponentUIHostedActivationManager_::_1_::dtor$17 @ 0x18038A592 (_ComponentUIHostedActivationManager--_ComponentUIHostedActivationManager_--_1_--dtor$17.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<ISplashScreenTimer>::~ComPtr<ISplashScreenTimer>(
        Microsoft::WRL::ComPtr<ISplashScreenTimer> *this)
{
  Microsoft::WRL::ComPtr<ISplashScreenTimer>::InternalRelease(this);
}
