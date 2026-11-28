/*
 * XREFs of ??$TAR_RootViewCreated@AEAU_GUID@@@AppResolverTelemetry@@SAXAEAU_GUID@@@Z @ 0x180571784
 * Callers:
 *     ?EnsureViewExists@TileDataLayerAppResolverReconciler@@AEAAJU_GUID@@@Z @ 0x180038BA8 (-EnsureViewExists@TileDataLayerAppResolverReconciler@@AEAAJU_GUID@@@Z.c)
 * Callees:
 *     _TlgWrite @ 0x1800A7A64 (_TlgWrite.c)
 *     ?Instance@AppResolverLogging@@KAPEAV1@XZ @ 0x1800AA710 (-Instance@AppResolverLogging@@KAPEAV1@XZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

int __fastcall AppResolverTelemetry::TAR_RootViewCreated<_GUID &>(__int128 *a1)
{
  struct AppResolverLogging *v2; // rax
  const struct _TlgProvider_t *v3; // rcx
  __int128 v4; // xmm0
  __int128 v6; // [rsp+30h] [rbp-58h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-48h] BYREF
  __int128 *v8; // [rsp+60h] [rbp-28h]
  int v9; // [rsp+68h] [rbp-20h]
  int v10; // [rsp+6Ch] [rbp-1Ch]

  v2 = AppResolverLogging::Instance();
  v3 = (const struct _TlgProvider_t *)*((_QWORD *)v2 + 1);
  if ( *(_DWORD *)v3 > 5u )
  {
    v4 = *a1;
    v10 = 0;
    v8 = &v6;
    v6 = v4;
    v9 = 16;
    LODWORD(v2) = TlgWrite(v3, &unk_180635E75, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return (int)v2;
}
