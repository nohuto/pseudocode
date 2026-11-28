/*
 * XREFs of ?PublishAppResolverScannedEvent@TileDataLayerAppResolverReconciler@@AEAAJXZ @ 0x1801807FC
 * Callers:
 *     ?ReconcileAppResolver@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverDataLayerManager@@@Z @ 0x1801810A0 (-ReconcileAppResolver@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUIA.c)
 * Callees:
 *     _TlgWrite @ 0x1800A7A64 (_TlgWrite.c)
 *     ?Instance@AppResolverLogging@@KAPEAV1@XZ @ 0x1800AA710 (-Instance@AppResolverLogging@@KAPEAV1@XZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180269CE0 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::PublishAppResolverScannedEvent(
        TileDataLayerAppResolverReconciler *this)
{
  DWORD CurrentProcessId; // eax
  unsigned int v2; // ebx
  const struct _TlgProvider_t *v3; // rcx
  signed int LastError; // eax
  int cData; // [rsp+20h] [rbp-58h]
  unsigned int v7; // [rsp+30h] [rbp-48h] BYREF
  DWORD pSessionId; // [rsp+34h] [rbp-44h] BYREF
  char pData[32]; // [rsp+38h] [rbp-40h] BYREF
  unsigned int *v10; // [rsp+58h] [rbp-20h]
  int v11; // [rsp+60h] [rbp-18h]
  int v12; // [rsp+64h] [rbp-14h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  CurrentProcessId = GetCurrentProcessId();
  if ( ProcessIdToSessionId(CurrentProcessId, &pSessionId) )
  {
    v2 = RtlPublishWnfStateData(WNF_SHEL_APPRESOLVER_SCAN, 0LL, &pSessionId, 4u, 0LL) | 0x10000000;
  }
  else
  {
    LastError = GetLastError();
    v2 = LastError;
    if ( LastError > 0 )
      v2 = (unsigned __int16)LastError | 0x80070000;
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x7A6,
      (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)v2,
      cData);
  }
  v3 = (const struct _TlgProvider_t *)*((_QWORD *)AppResolverLogging::Instance() + 1);
  if ( *(_DWORD *)v3 > 5u )
  {
    v12 = 0;
    v10 = &v7;
    v7 = v2;
    v11 = 4;
    TlgWrite(v3, &unk_180635CB7, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return v2;
}
