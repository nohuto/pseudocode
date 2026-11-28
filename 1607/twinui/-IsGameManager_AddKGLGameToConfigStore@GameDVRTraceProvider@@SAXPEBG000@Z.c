/*
 * XREFs of ?IsGameManager_AddKGLGameToConfigStore@GameDVRTraceProvider@@SAXPEBG000@Z @ 0x1802F7954
 * Callers:
 *     ?SendAddGameToConfigStoreTelemetry@IsGameManager@@AEAAXK@Z @ 0x1802F848C (-SendAddGameToConfigStoreTelemetry@IsGameManager@@AEAAXK@Z.c)
 * Callees:
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ @ 0x180156100 (-StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ.c)
 *     ??0GameDVR_OutputDebug@@QEAA@PEBD@Z @ 0x1801562EC (--0GameDVR_OutputDebug@@QEAA@PEBD@Z.c)
 *     ?OutputString@GameDVR_OutputDebug@@QEAAXXZ @ 0x180156400 (-OutputString@GameDVR_OutputDebug@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ??$Shell_IsGameManager_AddKGLGameToConfigStore@AEAPEBGAEAPEBGAEAPEBGAEAPEBG@GameDVRTraceProvider@@SAXAEAPEBG000@Z @ 0x1802F69E8 (--$Shell_IsGameManager_AddKGLGameToConfigStore@AEAPEBGAEAPEBGAEAPEBGAEAPEBG@GameDVRTraceProvider.c)
 */

void __fastcall GameDVRTraceProvider::IsGameManager_AddKGLGameToConfigStore(
        const WCHAR *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  LPCWSTR v5; // [rsp+40h] [rbp-C0h] BYREF
  LPCWSTR v6; // [rsp+50h] [rbp-B0h] BYREF
  LPCWSTR v7; // [rsp+60h] [rbp-A0h] BYREF
  LPCWSTR v8; // [rsp+70h] [rbp-90h] BYREF
  WCHAR OutputString[1024]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 *v10; // [rsp+880h] [rbp+780h] BYREF
  unsigned __int64 v11; // [rsp+888h] [rbp+788h] BYREF

  v6 = 0LL;
  v7 = 0LL;
  v8 = a1;
  GameDVR_OutputDebug::GameDVR_OutputDebug((GameDVR_OutputDebug *)OutputString, "IsGameManager_AddKGLGameToConfigStore");
  StringCchPrintfExW(v10, v11, &v10, &v11, 0, (wchar_t *)L"%S=\"%s\" ", "processName", a1, 0LL);
  StringCchPrintfExW(v10, v11, &v10, &v11, 0, (wchar_t *)L"%S=\"%s\" ", "processArgs", 0LL);
  StringCchPrintfExW(v10, v11, &v10, &v11, 0, (wchar_t *)L"%S=\"%s\" ", "processParentDir", 0LL);
  StringCchPrintfExW(v10, v11, &v10, &v11, 0, (wchar_t *)L"%S=\"%s\" ", "processWorkingDir", 0LL);
  GameDVR_OutputDebug::OutputString(OutputString);
  GameDVRTraceProvider::Shell_IsGameManager_AddKGLGameToConfigStore<unsigned short const * &,unsigned short const * &,unsigned short const * &,unsigned short const * &>(
    &v8,
    &v7,
    &v6,
    &v5);
}
