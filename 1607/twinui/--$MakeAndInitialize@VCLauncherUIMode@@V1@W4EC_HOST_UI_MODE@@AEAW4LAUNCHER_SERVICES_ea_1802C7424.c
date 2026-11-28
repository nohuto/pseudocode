/*
 * XREFs of ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@AEAW4LAUNCHER_SERVICES_OPTIONS@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@@012@$$QEAW4EC_HOST_UI_MODE@@AEAW4LAUNCHER_SERVICES_OPTIONS@@@Z @ 0x1802C7424
 * Callers:
 *     ?SetSiteAndInvokePointForImmersive@CExecuteItemFromImmersiveApp@@QEAAJW4LAUNCHER_SERVICES_OPTIONS@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@PEBGPEAUHWND__@@PEAUIUnknown@@@Z @ 0x1802D4AC0 (-SetSiteAndInvokePointForImmersive@CExecuteItemFromImmersiveApp@@QEAAJW4LAUNCHER_SERVICES_OPTION.c)
 *     ?SetSiteForImmersive@CExecuteItemFromImmersiveApp@@QEAAJW4LAUNCHER_SERVICES_OPTIONS@@PEAUIUnknown@@@Z @ 0x180339658 (-SetSiteForImmersive@CExecuteItemFromImmersiveApp@@QEAAJW4LAUNCHER_SERVICES_OPTIONS@@PEAUIUnknow.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@AEAW4LAUNCHER_SERVICES_OPTIONS@@@Details@WRL@Microsoft@@YAJPEAPEAVCLauncherUIMode@@$$QEAW4EC_HOST_UI_MODE@@AEAW4LAUNCHER_SERVICES_OPTIONS@@@Z @ 0x1802C7378 (--$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@AEAW4LAUNCHER_SERVICES_OPTIONS@@@De.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE,enum LAUNCHER_SERVICES_OPTIONS &>(
        __int64 *a1,
        int *a2,
        int *a3)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
  return Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE,enum LAUNCHER_SERVICES_OPTIONS &>(
           a1,
           a2,
           a3);
}
