/*
 * XREFs of ??$TAR_AppAddedToFrequentView@PEBG@AppResolverTelemetry@@SAX$$QEAPEBG@Z @ 0x180092034
 * Callers:
 *     ?AddToFrequentView@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@@Z @ 0x1800376A0 (-AddToFrequentView@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@@Z.c)
 * Callees:
 *     _TlgWrite @ 0x1800A7A64 (_TlgWrite.c)
 *     ?Instance@AppResolverLogging@@KAPEAV1@XZ @ 0x1800AA710 (-Instance@AppResolverLogging@@KAPEAV1@XZ.c)
 *     _TlgCreateWsz @ 0x1800F6BF4 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

int __fastcall AppResolverTelemetry::TAR_AppAddedToFrequentView<unsigned short const *>(LPCWSTR *a1)
{
  struct AppResolverLogging *v2; // rax
  TraceLoggingHProvider v3; // r10
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v6[16]; // [rsp+50h] [rbp-28h] BYREF

  v2 = AppResolverLogging::Instance();
  if ( **((_DWORD **)v2 + 1) > 5u )
  {
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v6, *a1);
    LODWORD(v2) = TlgWrite(v3, &unk_180635CF2, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return (int)v2;
}
