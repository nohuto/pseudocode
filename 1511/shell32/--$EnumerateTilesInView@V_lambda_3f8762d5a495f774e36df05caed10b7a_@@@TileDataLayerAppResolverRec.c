/*
 * XREFs of ??$EnumerateTilesInView@V_lambda_3f8762d5a495f774e36df05caed10b7a_@@@TileDataLayerAppResolverReconciler@@AEAAJAEBU_GUID@@V_lambda_3f8762d5a495f774e36df05caed10b7a_@@@Z @ 0x1805A8498
 * Callers:
 *     ?CreateTilesForNewApps@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverDataLayerManager@@@Z @ 0x18015CEF8 (-CreateTilesForNewApps@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIShortcutInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A3200 (-InternalRelease@-$ComPtr@UIShortcutInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$EnumerateAllTiles@V_lambda_ffbd679764f1a3f3abafd3c076ed64e5_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@V_lambda_ffbd679764f1a3f3abafd3c076ed64e5_@@@Z @ 0x1805A83A0 (--$EnumerateAllTiles@V_lambda_ffbd679764f1a3f3abafd3c076ed64e5_@@@OneCoreDataHelper_ea_1805A83A0.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::EnumerateTilesInView<_lambda_3f8762d5a495f774e36df05caed10b7a_>(
        __int64 a1,
        __int128 *a2,
        __int128 *a3)
{
  __int128 v3; // xmm0
  __int64 v4; // rdi
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r9
  __int64 v11; // rdi
  __int128 v13; // [rsp+20h] [rbp-30h] BYREF
  __int64 v14; // [rsp+30h] [rbp-20h]
  __int64 v15; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  v3 = *a2;
  v4 = *(_QWORD *)(a1 + 120);
  v15 = 0LL;
  v13 = v3;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v15);
  v6 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int64 *))(*(_QWORD *)v4 + 64LL))(v4, &v13, &v15);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 122LL;
LABEL_9:
    v10 = (unsigned int)v6;
    goto LABEL_10;
  }
  v9 = v15;
  if ( !v15 )
  {
    v7 = -2147023728;
    v8 = 123LL;
    v10 = 2147943568LL;
LABEL_10:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v8,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)v10);
    goto LABEL_11;
  }
  v11 = *((_QWORD *)a3 + 2);
  v13 = *a3;
  v14 = v11;
  if ( v11 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
    v9 = v15;
  }
  v6 = OneCoreDataHelpers::EnumerateAllTiles<_lambda_ffbd679764f1a3f3abafd3c076ed64e5_>(v9, &v13);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 134LL;
    goto LABEL_9;
  }
LABEL_11:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v15);
  Microsoft::WRL::ComPtr<IShortcutInfo>::InternalRelease((__int64 *)a3 + 2);
  return v7;
}
