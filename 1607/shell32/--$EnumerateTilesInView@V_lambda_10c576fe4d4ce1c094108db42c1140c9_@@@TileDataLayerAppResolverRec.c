/*
 * XREFs of ??$EnumerateTilesInView@V_lambda_10c576fe4d4ce1c094108db42c1140c9_@@@TileDataLayerAppResolverReconciler@@AEAAJAEBU_GUID@@V_lambda_10c576fe4d4ce1c094108db42c1140c9_@@@Z @ 0x18017FC28
 * Callers:
 *     ?RemoveUninstalledTiles@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@@Z @ 0x1801808BC (-RemoveUninstalledTiles@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$EnumerateAllTiles@V_lambda_2b0d6328e873a8c9f3d3e7aa43481aad_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@AEBV_lambda_2b0d6328e873a8c9f3d3e7aa43481aad_@@@Z @ 0x18017F550 (--$EnumerateAllTiles@V_lambda_2b0d6328e873a8c9f3d3e7aa43481aad_@@@OneCoreDataHelpers@@YAJPEAUITi.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::EnumerateTilesInView<_lambda_10c576fe4d4ce1c094108db42c1140c9_>(
        __int64 a1,
        __int64 a2,
        _OWORD *a3)
{
  __int64 v3; // rbx
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v8; // rdx
  __int64 v9; // r9
  int v10[4]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v11; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v3 = *(_QWORD *)(a1 + 160);
  v11 = 0LL;
  *(_OWORD *)v10 = *(_OWORD *)&VIEW_DESKTOPAPPS;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
  v5 = (*(__int64 (__fastcall **)(__int64, int *, __int64 *))(*(_QWORD *)v3 + 64LL))(v3, v10, &v11);
  v6 = v5;
  if ( v5 < 0 )
  {
    v8 = 130LL;
LABEL_8:
    v9 = (unsigned int)v5;
    goto LABEL_9;
  }
  if ( !v11 )
  {
    v6 = -2147023728;
    v8 = 131LL;
    v9 = 2147943568LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)v9);
    goto LABEL_4;
  }
  *(_OWORD *)v10 = *a3;
  v5 = OneCoreDataHelpers::EnumerateAllTiles<_lambda_2b0d6328e873a8c9f3d3e7aa43481aad_>(v11, (__int64)v10);
  v6 = v5;
  if ( v5 < 0 )
  {
    v8 = 142LL;
    goto LABEL_8;
  }
LABEL_4:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
  return v6;
}
