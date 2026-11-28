/*
 * XREFs of ?PublishAppResolverScannedEvent@TileDataLayerAppResolverReconciler@@AEAAJXZ @ 0x180155D34
 * Callers:
 *     ?ReconcileAppResolver@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverDataLayerManager@@@Z @ 0x18015636C (-ReconcileAppResolver@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUIA.c)
 * Callees:
 *     ??$TAR_PublishAppResovlerScannedEvent@AEAJ@AppResolverTelemetry@@SAXAEAJ@Z @ 0x180154944 (--$TAR_PublishAppResovlerScannedEvent@AEAJ@AppResolverTelemetry@@SAXAEAJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18056F794 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::PublishAppResolverScannedEvent(
        TileDataLayerAppResolverReconciler *this)
{
  DWORD CurrentProcessId; // eax
  const char *v2; // r9
  unsigned int v3; // ebx
  unsigned int v5; // [rsp+30h] [rbp-18h] BYREF
  DWORD pSessionId; // [rsp+34h] [rbp-14h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  CurrentProcessId = GetCurrentProcessId();
  v3 = 0;
  if ( ProcessIdToSessionId(CurrentProcessId, &pSessionId) )
    v3 = RtlPublishWnfStateData(WNF_SHEL_APPRESOLVER_SCAN, 0LL, &pSessionId, 4u, 0LL) | 0x10000000;
  else
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x6E9,
      (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      v2);
  v5 = v3;
  AppResolverTelemetry::TAR_PublishAppResovlerScannedEvent<long &>((int *)&v5);
  return v3;
}
