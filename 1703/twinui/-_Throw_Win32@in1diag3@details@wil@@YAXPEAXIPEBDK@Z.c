/*
 * XREFs of ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1801FA594
 * Callers:
 *     ?Create@ApplicationIdentityInfo@@SA?AV?$ComPtr@VApplicationIdentityInfo@@@WRL@Microsoft@@PEAUHSTRING__@@KK@Z @ 0x1801F73B0 (-Create@ApplicationIdentityInfo@@SA-AV-$ComPtr@VApplicationIdentityInfo@@@WRL@Microsoft@@PEAUHST.c)
 *     ?ParseFromUri@ParsedAppLaunchUri@@SA?AV1@PEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1801FCD5C (-ParseFromUri@ParsedAppLaunchUri@@SA-AV1@PEAUIUriRuntimeClass@Foundation@Windows@@@Z.c)
 *     ?_GetRegKeyForThirdPartyApp@CSplashScreenConfiguration@SplashScreen@@AEAAPEAUHKEY__@@PEBG0@Z @ 0x1804D4318 (-_GetRegKeyForThirdPartyApp@CSplashScreenConfiguration@SplashScreen@@AEAAPEAUHKEY__@@PEBG0@Z.c)
 *     ?_GetSystemAppDataKey@CSplashScreenConfiguration@SplashScreen@@AEAAPEAUHKEY__@@PEBG@Z @ 0x1804D441C (-_GetSystemAppDataKey@CSplashScreenConfiguration@SplashScreen@@AEAAPEAUHKEY__@@PEBG@Z.c)
 * Callees:
 *     ?ReportFailure_Win32@details@wil@@YAJPEAXIPEBD110W4FailureType@2@K@Z @ 0x18004726C (-ReportFailure_Win32@details@wil@@YAJPEAXIPEBD110W4FailureType@2@K@Z.c)
 */

void __fastcall wil::details::in1diag3::_Throw_Win32(
        void *callerReturnAddress,
        unsigned int lineNumber,
        const char *fileName,
        const char *err)
{
  const char *v4; // [rsp+20h] [rbp-28h]
  void *retaddr; // [rsp+48h] [rbp+0h]

  wil::details::ReportFailure_Win32(
    callerReturnAddress,
    lineNumber,
    fileName,
    err,
    v4,
    retaddr,
    Exception,
    (signed int)err);
}
