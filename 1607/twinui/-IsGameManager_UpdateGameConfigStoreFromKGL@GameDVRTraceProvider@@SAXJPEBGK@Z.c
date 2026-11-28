/*
 * XREFs of ?IsGameManager_UpdateGameConfigStoreFromKGL@GameDVRTraceProvider@@SAXJPEBGK@Z @ 0x1802F7BF8
 * Callers:
 *     ?UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@U_GUID@@K_NPEAVString@Internal@Windows@@@Z @ 0x1802F856C (-UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@U_GUID@@K_NPEAVS.c)
 * Callees:
 *     _TlgCreateWsz @ 0x18010EE54 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ @ 0x180156100 (-StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ.c)
 *     ?Instance@GameDVRTraceProvider@@KAPEAV1@XZ @ 0x180156250 (-Instance@GameDVRTraceProvider@@KAPEAV1@XZ.c)
 *     ??0GameDVR_OutputDebug@@QEAA@PEBD@Z @ 0x1801562EC (--0GameDVR_OutputDebug@@QEAA@PEBD@Z.c)
 *     ?OutputString@GameDVR_OutputDebug@@QEAAXXZ @ 0x180156400 (-OutputString@GameDVR_OutputDebug@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

void __fastcall GameDVRTraceProvider::IsGameManager_UpdateGameConfigStoreFromKGL(int a1, const WCHAR *a2, int a3)
{
  int v4; // r11d
  TraceLoggingHProvider v5; // r10
  int v6; // [rsp+30h] [rbp-D0h]
  __int64 v7; // [rsp+38h] [rbp-C8h]
  int v8; // [rsp+40h] [rbp-C0h] BYREF
  int v9; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR OutputString[1024]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 *v11; // [rsp+850h] [rbp+750h] BYREF
  unsigned __int64 v12; // [rsp+858h] [rbp+758h] BYREF
  _BYTE pData[32]; // [rsp+860h] [rbp+760h] BYREF
  int *v14; // [rsp+880h] [rbp+780h]
  int v15; // [rsp+888h] [rbp+788h]
  int v16; // [rsp+88Ch] [rbp+78Ch]
  _BYTE v17[16]; // [rsp+890h] [rbp+790h] BYREF
  int *v18; // [rsp+8A0h] [rbp+7A0h]
  int v19; // [rsp+8A8h] [rbp+7A8h]
  int v20; // [rsp+8ACh] [rbp+7ACh]

  v8 = a1;
  v9 = a3;
  GameDVR_OutputDebug::GameDVR_OutputDebug(
    (GameDVR_OutputDebug *)OutputString,
    "IsGameManager_UpdateGameConfigStoreFromKGL");
  v6 = v8;
  StringCchPrintfExW(v11, v12, &v11, &v12, 0, (wchar_t *)L"hr=0x%08X ", v6);
  StringCchPrintfExW(v11, v12, &v11, &v12, 0, (wchar_t *)L"%S=\"%s\" ", "Identifier", a2);
  LODWORD(v7) = v9;
  StringCchPrintfExW(v11, v12, &v11, &v12, 0, (wchar_t *)L"%S=%u ", "Revision", v7);
  GameDVR_OutputDebug::OutputString(OutputString);
  if ( **((_DWORD **)GameDVRTraceProvider::Instance() + 1) > 5u )
  {
    v16 = 0;
    v14 = &v8;
    v15 = 4;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v17, a2);
    v20 = 0;
    v18 = &v9;
    v19 = v4;
    TlgWrite(v5, &unk_180684C92, 0LL, 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
