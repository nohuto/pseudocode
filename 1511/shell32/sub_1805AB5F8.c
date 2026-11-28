/*
 * XREFs of sub_1805AB5F8 @ 0x1805AB5F8
 * Callers:
 *     ??$EnumerateAllTiles@V_lambda_3537f82405e4fba82ee28cf17f7cbfe2_@@@OneCoreDataHelpers@@YAJPEAUITileInfoEnumerator@@V_lambda_3537f82405e4fba82ee28cf17f7cbfe2_@@@Z @ 0x1805A6DC8 (--$EnumerateAllTiles@V_lambda_3537f82405e4fba82ee28cf17f7cbfe2_@@@OneCoreDataHelpers@@YAJPEAUITi.c)
 * Callees:
 *     ?GetDateInstalled@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAU_FILETIME@@@Z @ 0x1800E3E24 (-GetDateInstalled@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAU_FILETIME@@@Z.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x1800E55C8 (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z @ 0x1800E6010 (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1805AB5F8(__int64 a1, struct ITileInfo *a2)
{
  TileDataLayerAppResolverReconciler *v4; // rcx
  int DateInstalled; // eax
  unsigned int v6; // ebx
  _BYTE v8[80]; // [rsp+20h] [rbp-68h] BYREF
  FILETIME FileTime2; // [rsp+70h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
    (TileDataLayerItemWrappers::TDLTileInfoHelper *)v8,
    a2);
  FileTime2 = 0LL;
  DateInstalled = TileDataLayerAppResolverReconciler::GetDateInstalled(v4, a2, &FileTime2);
  v6 = DateInstalled;
  if ( DateInstalled >= 0 )
  {
    if ( CompareFileTime(*(const FILETIME **)(a1 + 8), &FileTime2) < 0 )
      **(FILETIME **)(a1 + 8) = FileTime2;
    v6 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x77B,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)DateInstalled);
  }
  TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v8);
  return v6;
}
