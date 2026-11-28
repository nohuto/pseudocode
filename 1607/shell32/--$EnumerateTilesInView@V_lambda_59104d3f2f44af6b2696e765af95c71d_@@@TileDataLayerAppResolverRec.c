/*
 * XREFs of ??$EnumerateTilesInView@V_lambda_59104d3f2f44af6b2696e765af95c71d_@@@TileDataLayerAppResolverReconciler@@AEAAJAEBU_GUID@@V_lambda_59104d3f2f44af6b2696e765af95c71d_@@@Z @ 0x180037098
 * Callers:
 *     ?ReconcileOfflineModernTileChanges@TileDataLayerAppResolverReconciler@@AEAAJXZ @ 0x1800373A0 (-ReconcileOfflineModernTileChanges@TileDataLayerAppResolverReconciler@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$EnumerateAllTiles@V_lambda_3ac2178e67e55344b48353f933b7f099_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@AEBV_lambda_3ac2178e67e55344b48353f933b7f099_@@@Z @ 0x180092110 (--$EnumerateAllTiles@V_lambda_3ac2178e67e55344b48353f933b7f099_@@@OneCoreDataHelper_ea_180092110.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::EnumerateTilesInView<_lambda_59104d3f2f44af6b2696e765af95c71d_>(
        __int64 a1,
        __int128 *a2,
        _OWORD *a3)
{
  __int128 v3; // xmm0
  __int64 v4; // rbx
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v9; // rdx
  __int64 v10; // r9
  int v11[4]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v12; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v3 = *a2;
  v4 = *(_QWORD *)(a1 + 160);
  v12 = 0LL;
  *(_OWORD *)v11 = v3;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
  v6 = (*(__int64 (__fastcall **)(__int64, int *, __int64 *))(*(_QWORD *)v4 + 64LL))(v4, v11, &v12);
  v7 = v6;
  if ( v6 < 0 )
  {
    v9 = 130LL;
LABEL_8:
    v10 = (unsigned int)v6;
    goto LABEL_9;
  }
  if ( !v12 )
  {
    v7 = -2147023728;
    v9 = 131LL;
    v10 = 2147943568LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)v10,
      v11[0]);
    goto LABEL_4;
  }
  *(_OWORD *)v11 = *a3;
  v6 = OneCoreDataHelpers::EnumerateAllTiles<_lambda_3ac2178e67e55344b48353f933b7f099_>(v12, v11);
  v7 = v6;
  if ( v6 < 0 )
  {
    v9 = 142LL;
    goto LABEL_8;
  }
LABEL_4:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
  return v7;
}
