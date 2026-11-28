/*
 * XREFs of ??$AppIdAlreadyExistsInGraveyard@PEBGAEAU_GUID@@@Resurrection_MovingTileToGraveyard@AppResolverTelemetry@@QEAAX$$QEAPEBGAEAU_GUID@@@Z @ 0x18056E878
 * Callers:
 *     ?MoveTileToGraveyard@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@@Z @ 0x180574350 (-MoveTileToGraveyard@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@@Z.c)
 * Callees:
 *     _TlgWrite @ 0x1800A7A64 (_TlgWrite.c)
 *     ?Instance@AppResolverLogging@@KAPEAV1@XZ @ 0x1800AA710 (-Instance@AppResolverLogging@@KAPEAV1@XZ.c)
 *     _TlgCreateWsz @ 0x1800F6BF4 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

int __fastcall AppResolverTelemetry::Resurrection_MovingTileToGraveyard::AppIdAlreadyExistsInGraveyard<unsigned short const *,_GUID &>(
        __int64 a1,
        LPCWSTR *a2,
        __int128 *a3)
{
  struct AppResolverLogging *v6; // rax
  __int128 v7; // xmm0
  TraceLoggingHProvider v8; // r10
  __int128 v10; // [rsp+30h] [rbp-68h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-58h] BYREF
  _BYTE v12[16]; // [rsp+60h] [rbp-38h] BYREF
  __int128 *v13; // [rsp+70h] [rbp-28h]
  int v14; // [rsp+78h] [rbp-20h]
  int v15; // [rsp+7Ch] [rbp-1Ch]

  v6 = AppResolverLogging::Instance();
  if ( **((_DWORD **)v6 + 1) > 2u )
  {
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v12, *a2);
    v7 = *a3;
    v15 = 0;
    v13 = &v10;
    v10 = v7;
    v14 = 16;
    LODWORD(v6) = TlgWrite(
                    v8,
                    &unk_180635F9C,
                    (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL),
                    0LL,
                    4u,
                    (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return (int)v6;
}
