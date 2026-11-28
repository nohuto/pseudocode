/*
 * XREFs of ?BroadcastDVRComponent_RefreshGameListsTask@GameDVRTraceProvider@@SAX_N0@Z @ 0x1801ED82C
 * Callers:
 *     ?RefreshGameListsTask@BroadcastDVRComponent@@AEAAX_N@Z @ 0x1801F0020 (-RefreshGameListsTask@BroadcastDVRComponent@@AEAAX_N@Z.c)
 * Callees:
 *     ??0GameDVR_OutputDebug@@QEAA@PEBD@Z @ 0x18004BDCC (--0GameDVR_OutputDebug@@QEAA@PEBD@Z.c)
 *     ?OutputString@GameDVR_OutputDebug@@QEAAXXZ @ 0x18004BED8 (-OutputString@GameDVR_OutputDebug@@QEAAXXZ.c)
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ @ 0x18004C5B0 (-StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??$Shell_BroadcastDVRComponent_RefreshGameListsTask@AEA_NAEA_N@GameDVRTraceProvider@@SAXAEA_N0@Z @ 0x1801EC098 (--$Shell_BroadcastDVRComponent_RefreshGameListsTask@AEA_NAEA_N@GameDVRTraceProvider@@SAXAEA_N0@Z.c)
 */

void __fastcall GameDVRTraceProvider::BroadcastDVRComponent_RefreshGameListsTask(
        bool fHistoricalCaptureOffToOn,
        bool fGameAppInFocus)
{
  int v2; // [rsp+38h] [rbp-C8h]
  __int64 v3; // [rsp+38h] [rbp-C8h]
  bool v4; // [rsp+40h] [rbp-C0h] BYREF
  bool fHistoricalCaptureOffToOna; // [rsp+50h] [rbp-B0h] BYREF
  GameDVR_OutputDebug v6; // [rsp+60h] [rbp-A0h] BYREF

  v4 = fGameAppInFocus;
  fHistoricalCaptureOffToOna = 0;
  GameDVR_OutputDebug::GameDVR_OutputDebug(&v6, "BroadcastDVRComponent_RefreshGameListsTask");
  v2 = 0;
  StringCchPrintfExW(
    v6._next,
    v6._remaining,
    &v6._next,
    &v6._remaining,
    0,
    (wchar_t *)L"%S=%d ",
    "fHistoricalCaptureOffToOn",
    v2);
  LODWORD(v3) = v4;
  StringCchPrintfExW(v6._next, v6._remaining, &v6._next, &v6._remaining, 0, (wchar_t *)L"%S=%d ", "fGameAppInFocus", v3);
  GameDVR_OutputDebug::OutputString(&v6);
  GameDVRTraceProvider::Shell_BroadcastDVRComponent_RefreshGameListsTask<bool &,bool &>(
    (wil::details::static_lazy<GameDVRTraceProvider> *)&fHistoricalCaptureOffToOna,
    &v4);
}
