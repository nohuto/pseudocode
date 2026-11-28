/*
 * XREFs of ??1?$ComPtr@UISplashScreenUI@@@WRL@Microsoft@@QEAA@XZ @ 0x180272DD8
 * Callers:
 *     _Windows::Internal::ComTaskPool::CTaskWrapper__lambda_55e4a70eac7ec79067a576c381433d79___::Run_::_1_::dtor$0 @ 0x1801F39B0 (_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_55e4a70eac7ec79067a576c381433d79___--Run_-.c)
 *     _CHostedApplicationActivationManager::_CHostedApplicationActivationManager_::_1_::dtor$6 @ 0x1801F3AE2 (_CHostedApplicationActivationManager--_CHostedApplicationActivationManager_--_1_--dtor$6.c)
 *     _CSplashScreenTimer::_CSplashScreenTimer_::_1_::dtor$3 @ 0x1801F3BA6 (_CSplashScreenTimer--_CSplashScreenTimer_--_1_--dtor$3.c)
 *     __lambda_563e679ae99e1d4485be8d9d5d5b4114_::operator()_::_1_::dtor$0 @ 0x18051BCB5 (__lambda_563e679ae99e1d4485be8d9d5d5b4114_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<ISplashScreenUI>::~ComPtr<ISplashScreenUI>(__int64 *a1)
{
  return Microsoft::WRL::ComPtr<ISplashScreenUI>::InternalRelease(a1);
}
