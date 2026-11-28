/*
 * XREFs of ?InternalRelease@?$ComPtr@UISplashScreen@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BB1F8
 * Callers:
 *     ??4?$ComPtr@UISplashScreen@@@WRL@Microsoft@@QEAAAEAV012@PEAUISplashScreen@@@Z @ 0x18000B860 (--4-$ComPtr@UISplashScreen@@@WRL@Microsoft@@QEAAAEAV012@PEAUISplashScreen@@@Z.c)
 *     ??_GCSplashScreenTimer@@EEAAPEAXI@Z @ 0x18000BF80 (--_GCSplashScreenTimer@@EEAAPEAXI@Z.c)
 *     ?CancelTimers@CSplashScreenTimer@@UEAAJXZ @ 0x18000C020 (-CancelTimers@CSplashScreenTimer@@UEAAJXZ.c)
 *     ?_Dismiss@CSplashScreenTimer@@AEAAJXZ @ 0x18000C0B4 (-_Dismiss@CSplashScreenTimer@@AEAAJXZ.c)
 *     ?_ShowTimerFired@CSplashScreenTimer@@AEAAJXZ @ 0x18000C1AC (-_ShowTimerFired@CSplashScreenTimer@@AEAAJXZ.c)
 *     ?CImmersiveSplashScreen_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180023D9C (-CImmersiveSplashScreen_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?v_CreateSplashScreen@CImmersiveWindowFactory@@EEAAJW4SPLASHSCREEN_FLAGS@@PEAPEAUISplashScreen@@@Z @ 0x180023FA0 (-v_CreateSplashScreen@CImmersiveWindowFactory@@EEAAJW4SPLASHSCREEN_FLAGS@@PEAPEAUISplashScreen@@.c)
 *     ??_ECImmersiveSplashScreen@@UEAAPEAXI@Z @ 0x1800241E0 (--_ECImmersiveSplashScreen@@UEAAPEAXI@Z.c)
 *     ?Initialize@CImmersiveSplashScreen@@UEAAJPEBGPEBUtagRECT@@@Z @ 0x180024350 (-Initialize@CImmersiveSplashScreen@@UEAAJPEBGPEBUtagRECT@@@Z.c)
 *     ??1CImmersiveWindowFactoryBase@@MEAA@XZ @ 0x180075B84 (--1CImmersiveWindowFactoryBase@@MEAA@XZ.c)
 *     shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_13c76fda1fdc91edad0341cc6a21f570__int_::InternalResumeRT @ 0x1800961E0 (shell--TaskScheduler--CSimpleRunnableTaskParam__lambda_13c76fda1fdc91edad0341cc6a21f570__int_--I.c)
 *     ??1?$ComPtr@UISplashScreen@@@WRL@Microsoft@@QEAA@XZ @ 0x1801880D0 (--1-$ComPtr@UISplashScreen@@@WRL@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::ComPtr<ISplashScreen>::InternalRelease(Microsoft::WRL::ComPtr<ISplashScreen> *this)
{
  __int64 result; // rax
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISplashScreen,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *ptr; // rcx
  __int64 (*Release)(void); // rax

  result = 0LL;
  ptr = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISplashScreen,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)this->ptr_;
  if ( ptr )
  {
    this->ptr_ = 0LL;
    Release = (__int64 (*)(void))ptr->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISplashScreen,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISplashScreen,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(ptr);
    else
      return Release();
  }
  return result;
}
