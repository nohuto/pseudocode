/*
 * XREFs of ?ActivateApplicationForLaunch@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z @ 0x180027494
 * Callers:
 *     ?v_ActivateApp@CDelayedTileActivation@@MEAAJPEAUIImmersiveMonitor@@PEAUISplashScreen@@@Z @ 0x1800273A0 (-v_ActivateApp@CDelayedTileActivation@@MEAAJPEAUIImmersiveMonitor@@PEAUISplashScreen@@@Z.c)
 *     ?ActivateApplicationForSpeculativeLaunch@CApplicationPreLaunch@@UEAAJPEBG0W4ACTIVATEOPTIONSINTERNAL@@KPEAK@Z @ 0x18005BDD0 (-ActivateApplicationForSpeculativeLaunch@CApplicationPreLaunch@@UEAAJPEBG0W4ACTIVATEOPTIONSINTER.c)
 *     _lambda_743cec83e99e43ef8cd06142b8b4472e_::operator() @ 0x18024F100 (_lambda_743cec83e99e43ef8cd06142b8b4472e_--operator().c)
 *     ?LaunchAppBelowLock@CPenWorkspaceExperienceManager@@AEAAJQEBG@Z @ 0x1802510F4 (-LaunchAppBelowLock@CPenWorkspaceExperienceManager@@AEAAJQEBG@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3548b68233e1cca6c134dadfd7390df7___::Run @ 0x18031C110 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_3548b68233e1cca6c134dadfd7390df7___--Run.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3cfc16bba909c517cbff8c21b4572efa___::Run @ 0x18031C160 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_3cfc16bba909c517cbff8c21b4572efa___--Run.c)
 *     ?LaunchAppByAppUserModelId@Common@ClickNoteAppPackagingHelpers@@YAJPEBG@Z @ 0x18039FFE0 (-LaunchAppByAppUserModelId@Common@ClickNoteAppPackagingHelpers@@YAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_ActivateApplicationForLaunchHelper@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUISplashScreen@@PEAUHMONITOR__@@PEAK@Z @ 0x180027568 (-_ActivateApplicationForLaunchHelper@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATE.c)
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
