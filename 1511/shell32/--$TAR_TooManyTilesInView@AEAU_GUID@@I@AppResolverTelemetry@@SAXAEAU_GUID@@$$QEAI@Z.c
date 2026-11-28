/*
 * XREFs of ??$TAR_TooManyTilesInView@AEAU_GUID@@I@AppResolverTelemetry@@SAXAEAU_GUID@@$$QEAI@Z @ 0x1805AFC0C
 * Callers:
 *     ?ReconcileOfflineModernTileChanges@TileDataLayerAppResolverReconciler@@AEAAJXZ @ 0x1800E3570 (-ReconcileOfflineModernTileChanges@TileDataLayerAppResolverReconciler@@AEAAJXZ.c)
 *     ?EnsureInitialized@TileDataLayerLookup@@UEAAJXZ @ 0x1800E77F0 (-EnsureInitialized@TileDataLayerLookup@@UEAAJXZ.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1800AC5E0 (_TlgKeywordOn.c)
 *     ?Instance@AppResolverTelemetry@@KAPEAV1@XZ @ 0x1801121B0 (-Instance@AppResolverTelemetry@@KAPEAV1@XZ.c)
 *     _TlgWrite @ 0x180123BF0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

char __fastcall AppResolverTelemetry::TAR_TooManyTilesInView<_GUID &,unsigned int>(__int64 a1, __int64 a2)
{
  struct AppResolverTelemetry *v4; // rax
  const struct _TlgProvider_t *v5; // rcx
  const struct _TlgProvider_t *v6; // rcx
  _BYTE pData[32]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v9; // [rsp+50h] [rbp-38h]
  int v10; // [rsp+58h] [rbp-30h]
  int v11; // [rsp+5Ch] [rbp-2Ch]
  __int64 v12; // [rsp+60h] [rbp-28h]
  int v13; // [rsp+68h] [rbp-20h]
  int v14; // [rsp+6Ch] [rbp-1Ch]

  v4 = AppResolverTelemetry::Instance();
  v5 = (const struct _TlgProvider_t *)*((_QWORD *)v4 + 1);
  if ( *(_DWORD *)v5 > 5u )
  {
    LOBYTE(v4) = TlgKeywordOn(v5, 0x400000000000uLL);
    if ( (_BYTE)v4 )
    {
      v11 = 0;
      v14 = 0;
      v13 = 4;
      v9 = a1;
      v10 = 16;
      v12 = a2;
      LOBYTE(v4) = TlgWrite(v6, &unk_18064DACC, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v4;
}
