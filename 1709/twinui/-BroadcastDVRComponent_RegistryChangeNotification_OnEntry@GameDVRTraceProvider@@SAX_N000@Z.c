/*
 * XREFs of ?BroadcastDVRComponent_RegistryChangeNotification_OnEntry@GameDVRTraceProvider@@SAX_N000@Z @ 0x1800AB8D4
 * Callers:
 *     ?RegistryChangeNotificationCallback@BroadcastDVRComponent@@AEAAJXZ @ 0x18003B8B4 (-RegistryChangeNotificationCallback@BroadcastDVRComponent@@AEAAJXZ.c)
 * Callees:
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ @ 0x1800509C0 (-StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ.c)
 *     ??0GameDVR_OutputDebug@@QEAA@PEBD@Z @ 0x180050B0C (--0GameDVR_OutputDebug@@QEAA@PEBD@Z.c)
 *     ?OutputString@GameDVR_OutputDebug@@QEAAXXZ @ 0x180050C18 (-OutputString@GameDVR_OutputDebug@@QEAAXXZ.c)
 *     ??$Shell_BroadcastDVRComponent_RegistryChangeNotification_OnEntry@AEA_NAEA_NAEA_NAEA_N@GameDVRTraceProvider@@SAXAEA_N000@Z @ 0x1800ABA64 (--$Shell_BroadcastDVRComponent_RegistryChangeNotification_OnEntry@AEA_NAEA_NAEA_NAEA_N@GameDVRTr.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

void __fastcall GameDVRTraceProvider::BroadcastDVRComponent_RegistryChangeNotification_OnEntry(
        bool fGameDVRRegKeyEnabled,
        bool fHistoricalCaptureEnabled,
        bool fHistoricalCaptureEnabledOnBattery,
        bool fHistoricalCaptureEnabledOnWirelessDesktop)
{
  BOOL v4; // [rsp+38h] [rbp-C8h]
  __int64 v5; // [rsp+38h] [rbp-C8h]
  __int64 v6; // [rsp+38h] [rbp-C8h]
  __int64 v7; // [rsp+38h] [rbp-C8h]
  bool v8; // [rsp+40h] [rbp-C0h] BYREF
  bool v9; // [rsp+48h] [rbp-B8h] BYREF
  bool v10; // [rsp+50h] [rbp-B0h] BYREF
  bool v11; // [rsp+58h] [rbp-A8h] BYREF
  GameDVR_OutputDebug debugOutput; // [rsp+60h] [rbp-A0h] BYREF

  v11 = fGameDVRRegKeyEnabled;
  v10 = fHistoricalCaptureEnabled;
  v9 = fHistoricalCaptureEnabledOnBattery;
  v8 = fHistoricalCaptureEnabledOnWirelessDesktop;
  GameDVR_OutputDebug::GameDVR_OutputDebug(&debugOutput, "BroadcastDVRComponent_RegistryChangeNotification_OnEntry");
  v4 = v11;
  StringCchPrintfExW(
    debugOutput._next,
    debugOutput._remaining,
    &debugOutput._next,
    &debugOutput._remaining,
    0,
    (wchar_t *)L"%S=%d ",
    "fGameDVRRegKeyEnabled",
    v4);
  LODWORD(v5) = v10;
  StringCchPrintfExW(
    debugOutput._next,
    debugOutput._remaining,
    &debugOutput._next,
    &debugOutput._remaining,
    0,
    (wchar_t *)L"%S=%d ",
    "fHistoricalCaptureEnabled",
    v5);
  LODWORD(v6) = v9;
  StringCchPrintfExW(
    debugOutput._next,
    debugOutput._remaining,
    &debugOutput._next,
    &debugOutput._remaining,
    0,
    (wchar_t *)L"%S=%d ",
    "fHistoricalCaptureEnabledOnBattery",
    v6);
  LODWORD(v7) = v8;
  StringCchPrintfExW(
    debugOutput._next,
    debugOutput._remaining,
    &debugOutput._next,
    &debugOutput._remaining,
    0,
    (wchar_t *)L"%S=%d ",
    "fHistoricalCaptureEnabledOnWirelessDesktop",
    v7);
  GameDVR_OutputDebug::OutputString(&debugOutput);
  GameDVRTraceProvider::Shell_BroadcastDVRComponent_RegistryChangeNotification_OnEntry<bool &,bool &,bool &,bool &>(
    &v11,
    &v10,
    &v9,
    &v8);
}
