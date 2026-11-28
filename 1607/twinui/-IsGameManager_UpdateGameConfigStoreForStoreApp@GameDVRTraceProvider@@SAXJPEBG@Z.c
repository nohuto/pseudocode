/*
 * XREFs of ?IsGameManager_UpdateGameConfigStoreForStoreApp@GameDVRTraceProvider@@SAXJPEBG@Z @ 0x18003EBC8
 * Callers:
 *     ?UpdateGameConfigStoreForStoreApp@IsGameManager@@AEAAJPEBG_NPEAU_GUID@@PEAK@Z @ 0x18003E9A4 (-UpdateGameConfigStoreForStoreApp@IsGameManager@@AEAAJPEBG_NPEAU_GUID@@PEAK@Z.c)
 * Callees:
 *     _TlgCreateWsz @ 0x18010EE54 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ @ 0x180156100 (-StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ.c)
 *     ?Instance@GameDVRTraceProvider@@KAPEAV1@XZ @ 0x180156250 (-Instance@GameDVRTraceProvider@@KAPEAV1@XZ.c)
 *     ??0GameDVR_OutputDebug@@QEAA@PEBD@Z @ 0x1801562EC (--0GameDVR_OutputDebug@@QEAA@PEBD@Z.c)
 *     ?OutputString@GameDVR_OutputDebug@@QEAAXXZ @ 0x180156400 (-OutputString@GameDVR_OutputDebug@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

void __fastcall GameDVRTraceProvider::IsGameManager_UpdateGameConfigStoreForStoreApp(int a1, const WCHAR *a2)
{
  TraceLoggingHProvider v3; // r10
  UINT32 cData; // r11d
  int v5; // [rsp+30h] [rbp-D0h]
  int v6; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR OutputString[1024]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 *v8; // [rsp+850h] [rbp+750h] BYREF
  unsigned __int64 v9; // [rsp+858h] [rbp+758h] BYREF
  _BYTE pData[32]; // [rsp+860h] [rbp+760h] BYREF
  int *v11; // [rsp+880h] [rbp+780h]
  int v12; // [rsp+888h] [rbp+788h]
  int v13; // [rsp+88Ch] [rbp+78Ch]
  _BYTE v14[16]; // [rsp+890h] [rbp+790h] BYREF

  v6 = a1;
  GameDVR_OutputDebug::GameDVR_OutputDebug(
    (GameDVR_OutputDebug *)OutputString,
    "IsGameManager_UpdateGameConfigStoreForStoreApp");
  v5 = v6;
  StringCchPrintfExW(v8, v9, &v8, &v9, 0, (wchar_t *)L"hr=0x%08X ", v5);
  StringCchPrintfExW(v8, v9, &v8, &v9, 0, (wchar_t *)L"%S=\"%s\" ", "AUMID", a2);
  GameDVR_OutputDebug::OutputString(OutputString);
  if ( **((_DWORD **)GameDVRTraceProvider::Instance() + 1) > 5u )
  {
    v13 = 0;
    v11 = &v6;
    v12 = 4;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v14, a2);
    TlgWrite(v3, &unk_180684B52, 0LL, 0LL, cData, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
