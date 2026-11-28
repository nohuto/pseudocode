/*
 * XREFs of ??$EnumerateAllTiles@V_lambda_5614245f0d164e0dc660dffeaddf536e_@@@OneCoreDataHelpers@@YAJPEAUITileInfoEnumerator@@V_lambda_5614245f0d164e0dc660dffeaddf536e_@@@Z @ 0x1805A7250
 * Callers:
 *     ??$EnumerateAllTiles@V_lambda_5614245f0d164e0dc660dffeaddf536e_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@V_lambda_5614245f0d164e0dc660dffeaddf536e_@@@Z @ 0x1805A72F8 (--$EnumerateAllTiles@V_lambda_5614245f0d164e0dc660dffeaddf536e_@@@OneCoreDataHelper_ea_1805A72F8.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?MoveTileToGraveyard@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@@Z @ 0x1805AC8E8 (-MoveTileToGraveyard@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@@Z.c)
 */

__int64 __fastcall OneCoreDataHelpers::EnumerateAllTiles<_lambda_5614245f0d164e0dc660dffeaddf536e_>(
        __int64 a1,
        TileDataLayerAppResolverReconciler *a2)
{
  int v3; // eax
  struct ITileInfo *v5; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v5 = 0LL;
  while ( 1 )
  {
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v5);
    if ( (*(unsigned int (__fastcall **)(__int64, struct ITileInfo **))(*(_QWORD *)a1 + 24LL))(a1, &v5) )
      break;
    v3 = TileDataLayerAppResolverReconciler::MoveTileToGraveyard(a2, v5);
    if ( v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        370LL,
        (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
        (const char *)(unsigned int)v3);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v5);
  return 0LL;
}
