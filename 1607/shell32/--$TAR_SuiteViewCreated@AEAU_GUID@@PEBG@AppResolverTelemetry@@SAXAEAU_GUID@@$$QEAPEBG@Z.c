/*
 * XREFs of ??$TAR_SuiteViewCreated@AEAU_GUID@@PEBG@AppResolverTelemetry@@SAXAEAU_GUID@@$$QEAPEBG@Z @ 0x180571810
 * Callers:
 *     ?AddTileToDefaultViews@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcutInfo@@@Z @ 0x180180568 (-AddTileToDefaultViews@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcutInfo.c)
 * Callees:
 *     _TlgWrite @ 0x1800A7A64 (_TlgWrite.c)
 *     ?Instance@AppResolverLogging@@KAPEAV1@XZ @ 0x1800AA710 (-Instance@AppResolverLogging@@KAPEAV1@XZ.c)
 *     _TlgCreateWsz @ 0x1800F6BF4 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

int __fastcall AppResolverTelemetry::TAR_SuiteViewCreated<_GUID &,unsigned short const *>(
        __int128 *a1,
        const WCHAR **a2)
{
  struct AppResolverLogging *v4; // rax
  __int128 v5; // xmm0
  const WCHAR *v6; // rdx
  TraceLoggingHProvider v7; // r10
  __int128 v9; // [rsp+30h] [rbp-68h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-58h] BYREF
  __int128 *v11; // [rsp+60h] [rbp-38h]
  int v12; // [rsp+68h] [rbp-30h]
  int v13; // [rsp+6Ch] [rbp-2Ch]
  _BYTE v14[16]; // [rsp+70h] [rbp-28h] BYREF

  v4 = AppResolverLogging::Instance();
  if ( **((_DWORD **)v4 + 1) > 5u )
  {
    v5 = *a1;
    v13 = 0;
    v6 = *a2;
    v9 = v5;
    v11 = &v9;
    v12 = 16;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v14, v6);
    LODWORD(v4) = TlgWrite(v7, &unk_180635D23, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return (int)v4;
}
