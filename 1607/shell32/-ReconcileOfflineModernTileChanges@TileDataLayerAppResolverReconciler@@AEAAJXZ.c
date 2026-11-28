/*
 * XREFs of ?ReconcileOfflineModernTileChanges@TileDataLayerAppResolverReconciler@@AEAAJXZ @ 0x1800373A0
 * Callers:
 *     ?Reconcile@TileDataLayerAppResolverReconciler@@UEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverDataLayerManager@@W4ReconciliationFlags@@@Z @ 0x180038260 (-Reconcile@TileDataLayerAppResolverReconciler@@UEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverD.c)
 * Callees:
 *     ??$EnumerateTilesInView@V_lambda_59104d3f2f44af6b2696e765af95c71d_@@@TileDataLayerAppResolverReconciler@@AEAAJAEBU_GUID@@V_lambda_59104d3f2f44af6b2696e765af95c71d_@@@Z @ 0x180037098 (--$EnumerateTilesInView@V_lambda_59104d3f2f44af6b2696e765af95c71d_@@@TileDataLayerAppResolverRec.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??$TAR_TooManyTilesInView@AEAU_GUID@@I@AppResolverTelemetry@@SAXAEAU_GUID@@$$QEAI@Z @ 0x1805786D8 (--$TAR_TooManyTilesInView@AEAU_GUID@@I@AppResolverTelemetry@@SAXAEAU_GUID@@$$QEAI@Z.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::ReconcileOfflineModernTileChanges(
        TileDataLayerAppResolverReconciler *this)
{
  int v1; // ebx
  __int128 v3; // [rsp+20h] [rbp-50h] BYREF
  __int128 v4; // [rsp+30h] [rbp-40h] BYREF
  _DWORD v5[4]; // [rsp+40h] [rbp-30h] BYREF
  __int128 v6; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v5[0] = 0;
  *((_QWORD *)&v6 + 1) = v5;
  *(_QWORD *)&v6 = this;
  v4 = v6;
  *(_QWORD *)&v3 = 0x42A1E36DF44B2A5BLL;
  *((_QWORD *)&v3 + 1) = 0xCC1D45FD7315499FuLL;
  v1 = TileDataLayerAppResolverReconciler::EnumerateTilesInView<_lambda_59104d3f2f44af6b2696e765af95c71d_>(
         (__int64)this,
         &v3,
         &v4);
  *(_QWORD *)&v6 = 0x42A1E36DF44B2A5BLL;
  *((_QWORD *)&v6 + 1) = 0xCC1D45FD7315499FuLL;
  if ( v5[0] >= 0x1C2u )
    AppResolverTelemetry::TAR_TooManyTilesInView<_GUID &,unsigned int>(&v6, v5);
  if ( v1 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x897,
      (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v1,
      v3);
  return (unsigned int)v1;
}
