/*
 * XREFs of ?ReconcileMinimalAppRelevance@TileDataLayerAppResolverReconciler@@AEAAJXZ @ 0x180154C3C
 * Callers:
 *     ?Reconcile@TileDataLayerAppResolverReconciler@@UEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverDataLayerManager@@W4ReconciliationFlags@@@Z @ 0x1800E4580 (-Reconcile@TileDataLayerAppResolverReconciler@@UEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverD.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$EnumerateTilesInView@V_lambda_4f08cf73346e92a7d48f5f7d673f734a_@@@TileDataLayerAppResolverReconciler@@AEAAJAEBU_GUID@@V_lambda_4f08cf73346e92a7d48f5f7d673f734a_@@@Z @ 0x1805A85A4 (--$EnumerateTilesInView@V_lambda_4f08cf73346e92a7d48f5f7d673f734a_@@@TileDataLayerAppResolverRec.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::ReconcileMinimalAppRelevance(
        TileDataLayerAppResolverReconciler *this)
{
  int v1; // eax
  unsigned int v2; // ebx
  _DWORD v4[4]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+8h]

  v4[0] = -1337673968;
  v4[1] = 1276178973;
  v4[2] = -1942487136;
  v4[3] = 1058881595;
  v1 = TileDataLayerAppResolverReconciler::EnumerateTilesInView<_lambda_4f08cf73346e92a7d48f5f7d673f734a_>(
         this,
         v4,
         this);
  v2 = v1;
  if ( v1 < 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x7A5,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v1);
  return v2;
}
