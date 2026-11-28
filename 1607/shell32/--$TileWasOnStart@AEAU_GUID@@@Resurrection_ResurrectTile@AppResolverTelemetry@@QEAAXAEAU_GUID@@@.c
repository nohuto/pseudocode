/*
 * XREFs of ??$TileWasOnStart@AEAU_GUID@@@Resurrection_ResurrectTile@AppResolverTelemetry@@QEAAXAEAU_GUID@@@Z @ 0x180571ABC
 * Callers:
 *     ?ResurrectTile@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcutInfo@@@Z @ 0x1805764FC (-ResurrectTile@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcutInfo@@@Z.c)
 * Callees:
 *     _TlgWrite @ 0x1800A7A64 (_TlgWrite.c)
 *     ?Instance@AppResolverLogging@@KAPEAV1@XZ @ 0x1800AA710 (-Instance@AppResolverLogging@@KAPEAV1@XZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

int __fastcall AppResolverTelemetry::Resurrection_ResurrectTile::TileWasOnStart<_GUID &>(__int64 a1, __int128 *a2)
{
  struct AppResolverLogging *v4; // rax
  const struct _TlgProvider_t *v5; // rcx
  __int128 v6; // xmm0
  __int128 v8; // [rsp+30h] [rbp-58h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-48h] BYREF
  __int128 *v10; // [rsp+60h] [rbp-28h]
  int v11; // [rsp+68h] [rbp-20h]
  int v12; // [rsp+6Ch] [rbp-1Ch]

  v4 = AppResolverLogging::Instance();
  v5 = (const struct _TlgProvider_t *)*((_QWORD *)v4 + 1);
  if ( *(_DWORD *)v5 > 4u )
  {
    v6 = *a2;
    v12 = 0;
    v10 = &v8;
    v8 = v6;
    v11 = 16;
    LODWORD(v4) = TlgWrite(
                    v5,
                    &unk_180635BCB,
                    (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL),
                    0LL,
                    3u,
                    (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return (int)v4;
}
