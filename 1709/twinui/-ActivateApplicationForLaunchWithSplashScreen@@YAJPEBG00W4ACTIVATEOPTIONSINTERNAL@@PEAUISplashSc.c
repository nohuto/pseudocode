/*
 * XREFs of ?ActivateApplicationForLaunchWithSplashScreen@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUISplashScreen@@PEAUHMONITOR__@@@Z @ 0x180177530
 * Callers:
 *     ?v_ActivateApp@CDelayedTileActivation@@MEAAJPEAUIImmersiveMonitor@@PEAUISplashScreen@@@Z @ 0x1800273A0 (-v_ActivateApp@CDelayedTileActivation@@MEAAJPEAUIImmersiveMonitor@@PEAUISplashScreen@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_ActivateApplicationForLaunchHelper@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUISplashScreen@@PEAUHMONITOR__@@PEAK@Z @ 0x180027568 (-_ActivateApplicationForLaunchHelper@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATE.c)
 */

__int64 __fastcall ActivateApplicationForLaunchWithSplashScreen(
        const wchar_t *pszAppId,
        const wchar_t *pszArguments,
        const wchar_t *pszSourceId,
        ACTIVATEOPTIONSINTERNAL options,
        ISplashScreen *pSplashScreen,
        HMONITOR__ *hMonitor)
{
  int Instance; // ebx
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
    Instance = _ActivateApplicationForLaunchHelper(
                 spaamp.ptr_,
                 pszAppId,
                 pszArguments,
                 pszSourceId,
                 options,
                 pSplashScreen,
                 hMonitor,
                 &dwPID);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spaamp);
  return (unsigned int)Instance;
}
