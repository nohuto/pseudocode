/*
 * XREFs of ??$EnumerateTilesInView@V_lambda_25c2f21808a4cb7cfbd2841988eb90ec_@@@TileDataLayerAppResolverReconciler@@AEAAJAEBU_GUID@@V_lambda_25c2f21808a4cb7cfbd2841988eb90ec_@@@Z @ 0x18017FA74
 * Callers:
 *     ?Reconcile@TileDataLayerAppResolverReconciler@@UEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverDataLayerManager@@W4ReconciliationFlags@@@Z @ 0x180038260 (-Reconcile@TileDataLayerAppResolverReconciler@@UEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverD.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$EnumerateAllTiles@V_lambda_0d9761b849a8fdf5798f25a75a6bd593_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@AEBV_lambda_0d9761b849a8fdf5798f25a75a6bd593_@@@Z @ 0x180181F60 (--$EnumerateAllTiles@V_lambda_0d9761b849a8fdf5798f25a75a6bd593_@@@OneCoreDataHelpers@@YAJPEAUITi.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::EnumerateTilesInView<_lambda_25c2f21808a4cb7cfbd2841988eb90ec_>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rbx
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v7; // rdx
  __int64 v8; // r9
  int v9[4]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v3 = *(_QWORD *)(a1 + 160);
  v10 = 0LL;
  *(_OWORD *)v9 = *(_OWORD *)&VIEW_STARTMENUFREQUENT;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v10);
  v4 = (*(__int64 (__fastcall **)(__int64, int *, __int64 *))(*(_QWORD *)v3 + 64LL))(v3, v9, &v10);
  v5 = v4;
  if ( v4 < 0 )
  {
    v7 = 130LL;
LABEL_8:
    v8 = (unsigned int)v4;
    goto LABEL_9;
  }
  if ( !v10 )
  {
    v5 = -2147023728;
    v7 = 131LL;
    v8 = 2147943568LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)v8);
    goto LABEL_4;
  }
  *(_QWORD *)v9 = a3;
  v4 = OneCoreDataHelpers::EnumerateAllTiles<_lambda_0d9761b849a8fdf5798f25a75a6bd593_>(v10, v9);
  v5 = v4;
  if ( v4 < 0 )
  {
    v7 = 142LL;
    goto LABEL_8;
  }
LABEL_4:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v10);
  return v5;
}
