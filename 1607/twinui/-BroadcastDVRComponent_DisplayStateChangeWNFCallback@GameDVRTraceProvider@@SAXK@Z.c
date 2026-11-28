/*
 * XREFs of ?BroadcastDVRComponent_DisplayStateChangeWNFCallback@GameDVRTraceProvider@@SAXK@Z @ 0x1802F3444
 * Callers:
 *     ?DisplayStateChangeWNFCallback@BroadcastDVRComponent@@AEAAXPEBU_NETWORK_DISPLAY_STATE_CHANGE_NOTIFICATION@@@Z @ 0x1802F4254 (-DisplayStateChangeWNFCallback@BroadcastDVRComponent@@AEAAXPEBU_NETWORK_DISPLAY_STATE_CHANGE_NOT.c)
 * Callees:
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ @ 0x180156100 (-StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ.c)
 *     ?Instance@GameDVRTraceProvider@@KAPEAV1@XZ @ 0x180156250 (-Instance@GameDVRTraceProvider@@KAPEAV1@XZ.c)
 *     ??0GameDVR_OutputDebug@@QEAA@PEBD@Z @ 0x1801562EC (--0GameDVR_OutputDebug@@QEAA@PEBD@Z.c)
 *     ?OutputString@GameDVR_OutputDebug@@QEAAXXZ @ 0x180156400 (-OutputString@GameDVR_OutputDebug@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

void __fastcall GameDVRTraceProvider::BroadcastDVRComponent_DisplayStateChangeWNFCallback(int a1)
{
  const struct _TlgProvider_t *v1; // rcx
  int v2; // [rsp+38h] [rbp-C8h]
  int v3; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR OutputString[1024]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 *v5; // [rsp+850h] [rbp+750h] BYREF
  unsigned __int64 v6; // [rsp+858h] [rbp+758h] BYREF
  _BYTE pData[32]; // [rsp+860h] [rbp+760h] BYREF
  int *v8; // [rsp+880h] [rbp+780h]
  int v9; // [rsp+888h] [rbp+788h]
  int v10; // [rsp+88Ch] [rbp+78Ch]

  v3 = a1;
  GameDVR_OutputDebug::GameDVR_OutputDebug(
    (GameDVR_OutputDebug *)OutputString,
    "BroadcastDVRComponent_DisplayStateChangeWNFCallback");
  v2 = v3;
  StringCchPrintfExW(v5, v6, &v5, &v6, 0, (wchar_t *)L"%S=%u ", "MiracastDeviceState", v2);
  GameDVR_OutputDebug::OutputString(OutputString);
  v1 = (const struct _TlgProvider_t *)*((_QWORD *)GameDVRTraceProvider::Instance() + 1);
  if ( *(_DWORD *)v1 > 5u )
  {
    v10 = 0;
    v8 = &v3;
    v9 = 4;
    TlgWrite(v1, &unk_180684574, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
