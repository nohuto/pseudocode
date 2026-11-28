/*
 * XREFs of ??$TileAddedToGraveyard@PEBG@Resurrection_MovingTileToGraveyard@AppResolverTelemetry@@QEAAX$$QEAPEBG@Z @ 0x180571A34
 * Callers:
 *     ?MoveTileToGraveyard@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@@Z @ 0x180574350 (-MoveTileToGraveyard@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@@Z.c)
 * Callees:
 *     _TlgWrite @ 0x1800A7A64 (_TlgWrite.c)
 *     ?Instance@AppResolverLogging@@KAPEAV1@XZ @ 0x1800AA710 (-Instance@AppResolverLogging@@KAPEAV1@XZ.c)
 *     _TlgCreateWsz @ 0x1800F6BF4 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

int __fastcall AppResolverTelemetry::Resurrection_MovingTileToGraveyard::TileAddedToGraveyard<unsigned short const *>(
        __int64 a1,
        LPCWSTR *a2)
{
  struct AppResolverLogging *v4; // rax
  TraceLoggingHProvider v5; // r10
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v8[16]; // [rsp+50h] [rbp-28h] BYREF

  v4 = AppResolverLogging::Instance();
  if ( **((_DWORD **)v4 + 1) > 4u )
  {
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v8, *a2);
    LODWORD(v4) = TlgWrite(
                    v5,
                    &unk_180635FE9,
                    (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL),
                    0LL,
                    3u,
                    (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return (int)v4;
}
