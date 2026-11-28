/*
 * XREFs of _lambda_acb9531b0fbb463677cd534835bb866b_::operator() @ 0x180573360
 * Callers:
 *     ??$EnumerateAllTiles@V_lambda_abe07f53e2034580485a03e717915886_@@@OneCoreDataHelpers@@YAJPEAUITileInfoEnumerator@@AEBV_lambda_abe07f53e2034580485a03e717915886_@@@Z @ 0x18056FC58 (--$EnumerateAllTiles@V_lambda_abe07f53e2034580485a03e717915886_@@@OneCoreDataHelpers@@YAJPEAUITi.c)
 * Callees:
 *     ?GetDateInstalled@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAU_FILETIME@@@Z @ 0x180037BA0 (-GetDateInstalled@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAU_FILETIME@@@Z.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x180039458 (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z @ 0x1800395AC (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall lambda_acb9531b0fbb463677cd534835bb866b_::operator()(__int64 a1, struct ITileInfo *a2)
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
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4B3,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)DateInstalled);
  }
  TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v8);
  return v6;
}
