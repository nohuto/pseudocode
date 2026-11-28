/*
 * XREFs of ?BroadcastDVRComponent_RefreshGameListsTask@GameDVRTraceProvider@@SAX_N0@Z @ 0x1802F3B2C
 * Callers:
 *     ?RefreshGameListsTask@BroadcastDVRComponent@@AEAAX_N@Z @ 0x1802F59CC (-RefreshGameListsTask@BroadcastDVRComponent@@AEAAX_N@Z.c)
 * Callees:
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ @ 0x180156100 (-StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ.c)
 *     ?Instance@GameDVRTraceProvider@@KAPEAV1@XZ @ 0x180156250 (-Instance@GameDVRTraceProvider@@KAPEAV1@XZ.c)
 *     ??0GameDVR_OutputDebug@@QEAA@PEBD@Z @ 0x1801562EC (--0GameDVR_OutputDebug@@QEAA@PEBD@Z.c)
 *     ?OutputString@GameDVR_OutputDebug@@QEAAXXZ @ 0x180156400 (-OutputString@GameDVR_OutputDebug@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

void __fastcall GameDVRTraceProvider::BroadcastDVRComponent_RefreshGameListsTask(__int64 a1, unsigned __int8 a2)
{
  const struct _TlgProvider_t *v2; // rcx
  int v3; // [rsp+38h] [rbp-C8h]
  __int64 v4; // [rsp+38h] [rbp-C8h]
  char v5; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int8 v6; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR OutputString[1024]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 *v8; // [rsp+860h] [rbp+760h] BYREF
  unsigned __int64 v9; // [rsp+868h] [rbp+768h] BYREF
  _BYTE pData[32]; // [rsp+870h] [rbp+770h] BYREF
  char *v11; // [rsp+890h] [rbp+790h]
  int v12; // [rsp+898h] [rbp+798h]
  int v13; // [rsp+89Ch] [rbp+79Ch]
  unsigned __int8 *v14; // [rsp+8A0h] [rbp+7A0h]
  int v15; // [rsp+8A8h] [rbp+7A8h]
  int v16; // [rsp+8ACh] [rbp+7ACh]

  v6 = a2;
  v5 = 0;
  GameDVR_OutputDebug::GameDVR_OutputDebug(
    (GameDVR_OutputDebug *)OutputString,
    "BroadcastDVRComponent_RefreshGameListsTask");
  v3 = 0;
  StringCchPrintfExW(v8, v9, &v8, &v9, 0, (wchar_t *)L"%S=%d ", "fHistoricalCaptureOffToOn", v3);
  LODWORD(v4) = v6;
  StringCchPrintfExW(v8, v9, &v8, &v9, 0, (wchar_t *)L"%S=%d ", "fGameAppInFocus", v4);
  GameDVR_OutputDebug::OutputString(OutputString);
  v2 = (const struct _TlgProvider_t *)*((_QWORD *)GameDVRTraceProvider::Instance() + 1);
  if ( *(_DWORD *)v2 > 5u )
  {
    v13 = 0;
    v16 = 0;
    v11 = &v5;
    v14 = &v6;
    v12 = 1;
    v15 = 1;
    TlgWrite(v2, &unk_180684629, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
