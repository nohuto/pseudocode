/*
 * XREFs of ??$EnumerateTilesInView@V_lambda_641009b5848465fbf3423b58de70dfe3_@@@TileDataLayerAppResolverReconciler@@AEAAJAEBU_GUID@@V_lambda_641009b5848465fbf3423b58de70dfe3_@@@Z @ 0x1805700CC
 * Callers:
 *     ?GetTilesNeedingLayoutRestore@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@AEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x1805741C8 (-GetTilesNeedingLayoutRestore@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIShortcutInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18008106C (-InternalRelease@-$ComPtr@UIShortcutInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$EnumerateAllTiles@V_lambda_54dbd2f2e102388395ff12d7683bb436_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@AEBV_lambda_54dbd2f2e102388395ff12d7683bb436_@@@Z @ 0x18056F74C (--$EnumerateAllTiles@V_lambda_54dbd2f2e102388395ff12d7683bb436_@@@OneCoreDataHelper_ea_18056F74C.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::EnumerateTilesInView<_lambda_641009b5848465fbf3423b58de70dfe3_>(
        __int64 a1,
        __int64 a2,
        __int128 *a3)
{
  __int64 v3; // rbx
  int v5; // eax
  int v6; // ebx
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int128 v12; // [rsp+20h] [rbp-30h] BYREF
  __int64 v13; // [rsp+30h] [rbp-20h] BYREF
  __int64 v14; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  v3 = *(_QWORD *)(a1 + 160);
  v14 = 0LL;
  v12 = *(_OWORD *)&VIEW_DESKTOPGRAVEYARD;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
  v5 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int64 *))(*(_QWORD *)v3 + 64LL))(v3, &v12, &v14);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = (unsigned int)v5;
    v8 = 130LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)v7);
    goto LABEL_11;
  }
  v9 = v14;
  if ( !v14 )
  {
    v6 = -2147023728;
    v8 = 131LL;
LABEL_9:
    v7 = (unsigned int)v6;
    goto LABEL_10;
  }
  v10 = *((_QWORD *)a3 + 2);
  v12 = *a3;
  v13 = v10;
  if ( v10 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
    v9 = v14;
  }
  v6 = OneCoreDataHelpers::EnumerateAllTiles<_lambda_54dbd2f2e102388395ff12d7683bb436_>(v9, (__int64)&v12);
  Microsoft::WRL::ComPtr<IShortcutInfo>::InternalRelease(&v13);
  if ( v6 < 0 )
  {
    v8 = 142LL;
    goto LABEL_9;
  }
LABEL_11:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
  Microsoft::WRL::ComPtr<IShortcutInfo>::InternalRelease((__int64 *)a3 + 2);
  return (unsigned int)v6;
}
