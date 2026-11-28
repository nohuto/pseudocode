/*
 * XREFs of ?BroadcastDVRComponent_ProcessCommandTask@GameDVRTraceProvider@@SAXIPEBG@Z @ 0x1801CDB20
 * Callers:
 *     ?ProcessCommandTask@BroadcastDVRComponent@@AEAAXW4_BCASTDVR_COMMAND@@@Z @ 0x1801D0A60 (-ProcessCommandTask@BroadcastDVRComponent@@AEAAXW4_BCASTDVR_COMMAND@@@Z.c)
 * Callees:
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ @ 0x1800509C0 (-StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ.c)
 *     ??0GameDVR_OutputDebug@@QEAA@PEBD@Z @ 0x180050B0C (--0GameDVR_OutputDebug@@QEAA@PEBD@Z.c)
 *     ?OutputString@GameDVR_OutputDebug@@QEAAXXZ @ 0x180050C18 (-OutputString@GameDVR_OutputDebug@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ??$Shell_BroadcastDVRComponent_ProcessCommandTask@AEAIAEAPEBG@GameDVRTraceProvider@@SAXAEAIAEAPEBG@Z @ 0x1801CC460 (--$Shell_BroadcastDVRComponent_ProcessCommandTask@AEAIAEAPEBG@GameDVRTraceProvider@@SAXAEAIAEAPE.c)
 */

void __fastcall GameDVRTraceProvider::BroadcastDVRComponent_ProcessCommandTask(
        unsigned int command,
        wchar_t *CommandString)
{
  unsigned int v3; // [rsp+38h] [rbp-C8h]
  unsigned int v4; // [rsp+40h] [rbp-C0h] BYREF
  wchar_t *v5; // [rsp+48h] [rbp-B8h] BYREF
  GameDVR_OutputDebug debugOutput; // [rsp+50h] [rbp-B0h] BYREF

  v4 = command;
  v5 = CommandString;
  GameDVR_OutputDebug::GameDVR_OutputDebug(&debugOutput, "BroadcastDVRComponent_ProcessCommandTask");
  v3 = v4;
  StringCchPrintfExW(
    debugOutput._next,
    debugOutput._remaining,
    &debugOutput._next,
    &debugOutput._remaining,
    0,
    (wchar_t *)L"%S=%u ",
    "command",
    v3);
  StringCchPrintfExW(
    debugOutput._next,
    debugOutput._remaining,
    &debugOutput._next,
    &debugOutput._remaining,
    0,
    (wchar_t *)L"%S=\"%s\" ",
    "CommandString",
    CommandString);
  GameDVR_OutputDebug::OutputString(&debugOutput);
  GameDVRTraceProvider::Shell_BroadcastDVRComponent_ProcessCommandTask<unsigned int &,unsigned short const * &>(
    (wil::details::static_lazy<GameDVRTraceProvider> *)&v4,
    (const wchar_t **)&v5);
}
