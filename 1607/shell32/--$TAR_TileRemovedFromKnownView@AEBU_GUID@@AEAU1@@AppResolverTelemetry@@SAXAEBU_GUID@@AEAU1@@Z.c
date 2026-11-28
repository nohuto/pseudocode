/*
 * XREFs of ??$TAR_TileRemovedFromKnownView@AEBU_GUID@@AEAU1@@AppResolverTelemetry@@SAXAEBU_GUID@@AEAU1@@Z @ 0x180571970
 * Callers:
 *     ?RemoveTileFromKnownViews@TileDataLayerAppResolverReconciler@@AEAAJAEBU_GUID@@PEBG@Z @ 0x180575FD0 (-RemoveTileFromKnownViews@TileDataLayerAppResolverReconciler@@AEAAJAEBU_GUID@@PEBG@Z.c)
 * Callees:
 *     _TlgWrite @ 0x1800A7A64 (_TlgWrite.c)
 *     ?Instance@AppResolverLogging@@KAPEAV1@XZ @ 0x1800AA710 (-Instance@AppResolverLogging@@KAPEAV1@XZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

int __fastcall AppResolverTelemetry::TAR_TileRemovedFromKnownView<_GUID const &,_GUID &>(__int128 *a1, __int128 *a2)
{
  struct AppResolverLogging *v4; // rax
  const struct _TlgProvider_t *v5; // rcx
  __int128 v6; // xmm0
  __int128 v7; // xmm0
  __int128 v9; // [rsp+30h] [rbp-78h] BYREF
  __int128 v10; // [rsp+40h] [rbp-68h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-58h] BYREF
  __int128 *v12; // [rsp+70h] [rbp-38h]
  int v13; // [rsp+78h] [rbp-30h]
  int v14; // [rsp+7Ch] [rbp-2Ch]
  __int128 *v15; // [rsp+80h] [rbp-28h]
  int v16; // [rsp+88h] [rbp-20h]
  int v17; // [rsp+8Ch] [rbp-1Ch]

  v4 = AppResolverLogging::Instance();
  v5 = (const struct _TlgProvider_t *)*((_QWORD *)v4 + 1);
  if ( *(_DWORD *)v5 > 5u )
  {
    v6 = *a1;
    v14 = 0;
    v17 = 0;
    v9 = v6;
    v12 = &v9;
    v7 = *a2;
    v13 = 16;
    v15 = &v10;
    v10 = v7;
    v16 = 16;
    LODWORD(v4) = TlgWrite(v5, &unk_180635D5A, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return (int)v4;
}
