/*
 * XREFs of ?ActivateApplicationForLaunch@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z @ 0x18002FCB8
 * Callers:
 *     ?v_ActivateApp@CDelayedTileActivation@@MEAAJPEAUIImmersiveMonitor@@PEAUISplashScreen@@@Z @ 0x18002FC30 (-v_ActivateApp@CDelayedTileActivation@@MEAAJPEAUIImmersiveMonitor@@PEAUISplashScreen@@@Z.c)
 *     ?ActivateApplicationForSpeculativeLaunch@CApplicationPreLaunch@@UEAAJPEBG0W4ACTIVATEOPTIONSINTERNAL@@KPEAK@Z @ 0x1800501F0 (-ActivateApplicationForSpeculativeLaunch@CApplicationPreLaunch@@UEAAJPEBG0W4ACTIVATEOPTIONSINTER.c)
 *     _lambda_b7c5ad97f5facf7cbe34ab74d34b7888_::operator() @ 0x1802702A0 (_lambda_b7c5ad97f5facf7cbe34ab74d34b7888_--operator().c)
 *     ?LaunchAppBelowLock@CPenWorkspaceExperienceManager@@AEAAJQEBG@Z @ 0x1802722C4 (-LaunchAppBelowLock@CPenWorkspaceExperienceManager@@AEAAJQEBG@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_10a592f7850f9759be4fe6bed2001e54___::Run @ 0x180349C10 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_10a592f7850f9759be4fe6bed2001e54___--Run.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d49c8a9b7443aae3a4058ea841f92f62___::Run @ 0x180349C90 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_d49c8a9b7443aae3a4058ea841f92f62___--Run.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8ee26abcaf6798d2ca1e4d7c08afc479___::Run @ 0x18036D7D0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_8ee26abcaf6798d2ca1e4d7c08afc479___--Run.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9f8455ce09b9fb440569e231a9fac540___::Run @ 0x180373700 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_9f8455ce09b9fb440569e231a9fac540___--Run.c)
 *     ?LaunchAppByAppUserModelId@Common@ClickNoteAppPackagingHelpers@@YAJPEBG@Z @ 0x1803D5690 (-LaunchAppByAppUserModelId@Common@ClickNoteAppPackagingHelpers@@YAJPEBG@Z.c)
 * Callees:
 *     ?_ActivateApplicationForLaunchHelper@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUISplashScreen@@PEAUHMONITOR__@@PEAK@Z @ 0x18002FD8C (-_ActivateApplicationForLaunchHelper@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATE.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall ActivateApplicationForLaunch(
        const wchar_t *pszAppId,
        const wchar_t *pszArguments,
        const wchar_t *pszSourceId,
        ACTIVATEOPTIONSINTERNAL options,
        HMONITOR__ *hMonitor,
        unsigned int *pdwPID)
{
  HRESULT Instance; // ebx
  unsigned int dwPID; // [rsp+40h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IApplicationActivationManagerPriv> spaamp; // [rsp+48h] [rbp-10h] BYREF

  spaamp.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spaamp);
  Instance = CoCreateInstance(
               &CLSID_ApplicationActivationManager,
               0LL,
               1u,
               &GUID_998d66a2_4a54_496c_9e18_268890860004,
               (LPVOID *)&spaamp.ptr_);
  if ( Instance >= 0 )
  {
    Instance = _ActivateApplicationForLaunchHelper(
                 spaamp.ptr_,
                 pszAppId,
                 pszArguments,
                 pszSourceId,
                 options,
                 0LL,
                 hMonitor,
                 &dwPID);
    if ( Instance >= 0 )
    {
      if ( pdwPID )
        *pdwPID = dwPID;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spaamp);
  return (unsigned int)Instance;
}
