/*
 * XREFs of ??$TAR_DesktopTileCreated@PEBGAEAU_GUID@@@AppResolverTelemetry@@SAX$$QEAPEBGAEAU_GUID@@@Z @ 0x180195C60
 * Callers:
 *     ?CreateTilesForNewApps@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverDataLayerManager@@AEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x1801A02C8 (-CreateTilesForNewApps@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUI.c)
 * Callees:
 *     _TlgWrite @ 0x1800A7A64 (_TlgWrite.c)
 *     ?Instance@AppResolverLogging@@KAPEAV1@XZ @ 0x1800AA710 (-Instance@AppResolverLogging@@KAPEAV1@XZ.c)
 *     _TlgCreateWsz @ 0x1800F6BF4 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

int __fastcall AppResolverTelemetry::TAR_DesktopTileCreated<unsigned short const *,_GUID &>(LPCWSTR *a1, __int128 *a2)
{
  struct AppResolverLogging *v4; // rax
  __int128 v5; // xmm0
  TraceLoggingHProvider v6; // r10
  __int128 v8; // [rsp+30h] [rbp-68h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-58h] BYREF
  _BYTE v10[16]; // [rsp+60h] [rbp-38h] BYREF
  __int128 *v11; // [rsp+70h] [rbp-28h]
  int v12; // [rsp+78h] [rbp-20h]
  int v13; // [rsp+7Ch] [rbp-1Ch]

  v4 = AppResolverLogging::Instance();
  if ( **((_DWORD **)v4 + 1) > 5u )
  {
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v10, *a1);
    v5 = *a2;
    v13 = 0;
    v11 = &v8;
    v8 = v5;
    v12 = 16;
    LODWORD(v4) = TlgWrite(v6, &unk_180635C80, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return (int)v4;
}
