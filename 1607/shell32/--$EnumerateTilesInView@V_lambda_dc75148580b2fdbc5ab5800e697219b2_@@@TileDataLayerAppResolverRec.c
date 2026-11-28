/*
 * XREFs of ??$EnumerateTilesInView@V_lambda_dc75148580b2fdbc5ab5800e697219b2_@@@TileDataLayerAppResolverReconciler@@AEAAJAEBU_GUID@@V_lambda_dc75148580b2fdbc5ab5800e697219b2_@@@Z @ 0x18017FB28
 * Callers:
 *     ?CreateTilesForNewApps@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverDataLayerManager@@AEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x1801A02C8 (-CreateTilesForNewApps@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIShortcutInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18008106C (-InternalRelease@-$ComPtr@UIShortcutInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$EnumerateAllTiles@V_lambda_8a0fe726af30213512ebdf415c41d88c_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@AEBV_lambda_8a0fe726af30213512ebdf415c41d88c_@@@Z @ 0x18017F484 (--$EnumerateAllTiles@V_lambda_8a0fe726af30213512ebdf415c41d88c_@@@OneCoreDataHelpers@@YAJPEAUITi.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::EnumerateTilesInView<_lambda_dc75148580b2fdbc5ab5800e697219b2_>(
        __int64 a1,
        __int64 a2,
        __int128 *a3)
{
  __int64 v3; // rbx
  int v5; // eax
  int v6; // ebx
  __int64 v7; // rcx
  __int64 v8; // rdx
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  __int128 v12; // [rsp+20h] [rbp-30h] BYREF
  __int64 v13; // [rsp+30h] [rbp-20h]
  __int64 v14; // [rsp+38h] [rbp-18h] BYREF
  __int64 v15; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  v3 = *(_QWORD *)(a1 + 160);
  v15 = 0LL;
  v12 = *(_OWORD *)&VIEW_DESKTOPGRAVEYARD;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
  v5 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int64 *))(*(_QWORD *)v3 + 64LL))(v3, &v12, &v15);
  v6 = v5;
  if ( v5 < 0 )
  {
    v10 = (unsigned int)v5;
    v11 = 130LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)v10);
    goto LABEL_6;
  }
  v7 = v15;
  if ( !v15 )
  {
    v6 = -2147023728;
    v11 = 131LL;
LABEL_10:
    v10 = (unsigned int)v6;
    goto LABEL_11;
  }
  v8 = *((_QWORD *)a3 + 3);
  v12 = *a3;
  v13 = *((_QWORD *)a3 + 2);
  v14 = v8;
  if ( v8 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
    v7 = v15;
  }
  v6 = OneCoreDataHelpers::EnumerateAllTiles<_lambda_8a0fe726af30213512ebdf415c41d88c_>(v7, (__int64)&v12);
  Microsoft::WRL::ComPtr<IShortcutInfo>::InternalRelease(&v14);
  if ( v6 < 0 )
  {
    v11 = 142LL;
    goto LABEL_10;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
  Microsoft::WRL::ComPtr<IShortcutInfo>::InternalRelease((__int64 *)a3 + 3);
  return (unsigned int)v6;
}
