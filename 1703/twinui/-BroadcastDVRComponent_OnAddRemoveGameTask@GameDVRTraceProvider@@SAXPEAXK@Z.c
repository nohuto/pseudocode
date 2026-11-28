/*
 * XREFs of ?BroadcastDVRComponent_OnAddRemoveGameTask@GameDVRTraceProvider@@SAXPEAXK@Z @ 0x1801ED314
 * Callers:
 *     ?OnAddRemoveGameTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@EW4ShellNotificationType@Internal@Capture@Media@Windows@@E@Z @ 0x1801EEE34 (-OnAddRemoveGameTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@EW4ShellNotificationType@Internal@C.c)
 * Callees:
 *     ??0GameDVR_OutputDebug@@QEAA@PEBD@Z @ 0x18004BDCC (--0GameDVR_OutputDebug@@QEAA@PEBD@Z.c)
 *     ?OutputString@GameDVR_OutputDebug@@QEAAXXZ @ 0x18004BED8 (-OutputString@GameDVR_OutputDebug@@QEAAXXZ.c)
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ @ 0x18004C5B0 (-StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??$Shell_BroadcastDVRComponent_OnAddRemoveGameTask@AEAPEAXAEAK@GameDVRTraceProvider@@SAXAEAPEAXAEAK@Z @ 0x1801EBD84 (--$Shell_BroadcastDVRComponent_OnAddRemoveGameTask@AEAPEAXAEAK@GameDVRTraceProvider@@SAXAEAPEAXA.c)
 */

void __fastcall GameDVRTraceProvider::BroadcastDVRComponent_OnAddRemoveGameTask(
        void *hWnd,
        unsigned int notificationToInvoke)
{
  __int64 v2; // [rsp+38h] [rbp-C8h]
  unsigned int v3; // [rsp+40h] [rbp-C0h] BYREF
  void *v4; // [rsp+48h] [rbp-B8h] BYREF
  GameDVR_OutputDebug debugOutput; // [rsp+50h] [rbp-B0h] BYREF

  v4 = hWnd;
  v3 = notificationToInvoke;
  GameDVR_OutputDebug::GameDVR_OutputDebug(&debugOutput, "BroadcastDVRComponent_OnAddRemoveGameTask");
  StringCchPrintfExW(
    debugOutput._next,
    debugOutput._remaining,
    &debugOutput._next,
    &debugOutput._remaining,
    0,
    (wchar_t *)L"%S=0x%I64x ",
    "hWnd",
    v4);
  LODWORD(v2) = v3;
  StringCchPrintfExW(
    debugOutput._next,
    debugOutput._remaining,
    &debugOutput._next,
    &debugOutput._remaining,
    0,
    (wchar_t *)L"%S=%u ",
    "notificationToInvoke",
    v2);
  GameDVR_OutputDebug::OutputString(&debugOutput);
  GameDVRTraceProvider::Shell_BroadcastDVRComponent_OnAddRemoveGameTask<void * &,unsigned long &>(
    (wil::details::static_lazy<GameDVRTraceProvider> *)&v4,
    &v3);
}
