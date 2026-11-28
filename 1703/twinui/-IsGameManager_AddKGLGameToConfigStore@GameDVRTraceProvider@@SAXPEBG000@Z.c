/*
 * XREFs of ?IsGameManager_AddKGLGameToConfigStore@GameDVRTraceProvider@@SAXPEBG000@Z @ 0x1801F2268
 * Callers:
 *     ?SendAddGameToConfigStoreTelemetry@IsGameManager@@AEAAXK@Z @ 0x1801F2FC8 (-SendAddGameToConfigStoreTelemetry@IsGameManager@@AEAAXK@Z.c)
 * Callees:
 *     ??0GameDVR_OutputDebug@@QEAA@PEBD@Z @ 0x18004BDCC (--0GameDVR_OutputDebug@@QEAA@PEBD@Z.c)
 *     ?OutputString@GameDVR_OutputDebug@@QEAAXXZ @ 0x18004BED8 (-OutputString@GameDVR_OutputDebug@@QEAAXXZ.c)
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ @ 0x18004C5B0 (-StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??$Shell_IsGameManager_AddKGLGameToConfigStore@AEAPEBGAEAPEBGAEAPEBGAEAPEBG@GameDVRTraceProvider@@SAXAEAPEBG000@Z @ 0x1801F11BC (--$Shell_IsGameManager_AddKGLGameToConfigStore@AEAPEBGAEAPEBGAEAPEBGAEAPEBG@GameDVRTraceProvider.c)
 */

void __fastcall GameDVRTraceProvider::IsGameManager_AddKGLGameToConfigStore(
        wchar_t *processName,
        const wchar_t *processArgs,
        wchar_t *processParentDir,
        wchar_t *processWorkingDir)
{
  wchar_t *v7; // [rsp+40h] [rbp-C0h] BYREF
  wchar_t *v8; // [rsp+50h] [rbp-B0h] BYREF
  wchar_t *processArgsa; // [rsp+60h] [rbp-A0h] BYREF
  wchar_t *v10; // [rsp+70h] [rbp-90h] BYREF
  GameDVR_OutputDebug v11; // [rsp+80h] [rbp-80h] BYREF

  processArgsa = 0LL;
  v10 = processName;
  v8 = processParentDir;
  v7 = processWorkingDir;
  GameDVR_OutputDebug::GameDVR_OutputDebug(&v11, "IsGameManager_AddKGLGameToConfigStore");
  StringCchPrintfExW(
    v11._next,
    v11._remaining,
    &v11._next,
    &v11._remaining,
    0,
    (wchar_t *)L"%S=\"%s\" ",
    "processName",
    processName,
    v7);
  StringCchPrintfExW(
    v11._next,
    v11._remaining,
    &v11._next,
    &v11._remaining,
    0,
    (wchar_t *)L"%S=\"%s\" ",
    "processArgs",
    0LL);
  StringCchPrintfExW(
    v11._next,
    v11._remaining,
    &v11._next,
    &v11._remaining,
    0,
    (wchar_t *)L"%S=\"%s\" ",
    "processParentDir",
    processParentDir);
  StringCchPrintfExW(
    v11._next,
    v11._remaining,
    &v11._next,
    &v11._remaining,
    0,
    (wchar_t *)L"%S=\"%s\" ",
    "processWorkingDir",
    processWorkingDir);
  GameDVR_OutputDebug::OutputString(&v11);
  GameDVRTraceProvider::Shell_IsGameManager_AddKGLGameToConfigStore<unsigned short const * &,unsigned short const * &,unsigned short const * &,unsigned short const * &>(
    (const wchar_t **)&v10,
    (const wchar_t **)&processArgsa,
    (const wchar_t **)&v8,
    (const wchar_t **)&v7);
}
