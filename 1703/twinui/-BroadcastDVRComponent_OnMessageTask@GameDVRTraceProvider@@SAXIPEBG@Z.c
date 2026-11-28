/*
 * XREFs of ?BroadcastDVRComponent_OnMessageTask@GameDVRTraceProvider@@SAXIPEBG@Z @ 0x1801ED514
 * Callers:
 *     ?OnMessageTask@BroadcastDVRComponent@@AEAAXW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x1801EF594 (-OnMessageTask@BroadcastDVRComponent@@AEAAXW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 * Callees:
 *     ??0GameDVR_OutputDebug@@QEAA@PEBD@Z @ 0x18004BDCC (--0GameDVR_OutputDebug@@QEAA@PEBD@Z.c)
 *     ?OutputString@GameDVR_OutputDebug@@QEAAXXZ @ 0x18004BED8 (-OutputString@GameDVR_OutputDebug@@QEAAXXZ.c)
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ @ 0x18004C5B0 (-StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??$Shell_BroadcastDVRComponent_OnMessageTask@AEAIAEAPEBG@GameDVRTraceProvider@@SAXAEAIAEAPEBG@Z @ 0x1801EBEC4 (--$Shell_BroadcastDVRComponent_OnMessageTask@AEAIAEAPEBG@GameDVRTraceProvider@@SAXAEAIAEAPEBG@Z.c)
 */

void __fastcall GameDVRTraceProvider::BroadcastDVRComponent_OnMessageTask(unsigned int ihkid, wchar_t *HotKeyString)
{
  unsigned int v3; // [rsp+38h] [rbp-C8h]
  unsigned int v4; // [rsp+40h] [rbp-C0h] BYREF
  wchar_t *v5; // [rsp+48h] [rbp-B8h] BYREF
  GameDVR_OutputDebug debugOutput; // [rsp+50h] [rbp-B0h] BYREF

  v4 = ihkid;
  v5 = HotKeyString;
  GameDVR_OutputDebug::GameDVR_OutputDebug(&debugOutput, "BroadcastDVRComponent_OnMessageTask");
  v3 = v4;
  StringCchPrintfExW(
    debugOutput._next,
    debugOutput._remaining,
    &debugOutput._next,
    &debugOutput._remaining,
    0,
    (wchar_t *)L"%S=%u ",
    "ihkid",
    v3);
  StringCchPrintfExW(
    debugOutput._next,
    debugOutput._remaining,
    &debugOutput._next,
    &debugOutput._remaining,
    0,
    (wchar_t *)L"%S=\"%s\" ",
    "HotKeyString",
    HotKeyString);
  GameDVR_OutputDebug::OutputString(&debugOutput);
  GameDVRTraceProvider::Shell_BroadcastDVRComponent_OnMessageTask<unsigned int &,unsigned short const * &>(
    (wil::details::static_lazy<GameDVRTraceProvider> *)&v4,
    (const wchar_t **)&v5);
}
