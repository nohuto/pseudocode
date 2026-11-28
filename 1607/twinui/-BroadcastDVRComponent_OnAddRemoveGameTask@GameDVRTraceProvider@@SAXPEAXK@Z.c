/*
 * XREFs of ?BroadcastDVRComponent_OnAddRemoveGameTask@GameDVRTraceProvider@@SAXPEAXK@Z @ 0x1802F353C
 * Callers:
 *     ?OnAddRemoveGameTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@EW4ShellNotificationType@Internal@Capture@Media@Windows@@E@Z @ 0x1802F4958 (-OnAddRemoveGameTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@EW4ShellNotificationType@Internal@C.c)
 * Callees:
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ @ 0x180156100 (-StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ.c)
 *     ?Instance@GameDVRTraceProvider@@KAPEAV1@XZ @ 0x180156250 (-Instance@GameDVRTraceProvider@@KAPEAV1@XZ.c)
 *     ??0GameDVR_OutputDebug@@QEAA@PEBD@Z @ 0x1801562EC (--0GameDVR_OutputDebug@@QEAA@PEBD@Z.c)
 *     ?OutputString@GameDVR_OutputDebug@@QEAAXXZ @ 0x180156400 (-OutputString@GameDVR_OutputDebug@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

void __fastcall GameDVRTraceProvider::BroadcastDVRComponent_OnAddRemoveGameTask(void *a1, int a2)
{
  const struct _TlgProvider_t *v2; // rcx
  __int64 v3; // [rsp+38h] [rbp-C8h]
  int v4; // [rsp+40h] [rbp-C0h] BYREF
  void *v5; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR OutputString[1024]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 *v7; // [rsp+850h] [rbp+750h] BYREF
  unsigned __int64 v8; // [rsp+858h] [rbp+758h] BYREF
  _BYTE pData[32]; // [rsp+860h] [rbp+760h] BYREF
  void **v10; // [rsp+880h] [rbp+780h]
  int v11; // [rsp+888h] [rbp+788h]
  int v12; // [rsp+88Ch] [rbp+78Ch]
  int *v13; // [rsp+890h] [rbp+790h]
  int v14; // [rsp+898h] [rbp+798h]
  int v15; // [rsp+89Ch] [rbp+79Ch]

  v5 = a1;
  v4 = a2;
  GameDVR_OutputDebug::GameDVR_OutputDebug(
    (GameDVR_OutputDebug *)OutputString,
    "BroadcastDVRComponent_OnAddRemoveGameTask");
  StringCchPrintfExW(v7, v8, &v7, &v8, 0, (wchar_t *)L"%S=0x%I64x ", "hWnd", v5);
  LODWORD(v3) = v4;
  StringCchPrintfExW(v7, v8, &v7, &v8, 0, (wchar_t *)L"%S=%u ", "notificationToInvoke", v3);
  GameDVR_OutputDebug::OutputString(OutputString);
  v2 = (const struct _TlgProvider_t *)*((_QWORD *)GameDVRTraceProvider::Instance() + 1);
  if ( *(_DWORD *)v2 > 5u )
  {
    v12 = 0;
    v15 = 0;
    v10 = &v5;
    v13 = &v4;
    v11 = 8;
    v14 = 4;
    TlgWrite(v2, &unk_180684697, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
