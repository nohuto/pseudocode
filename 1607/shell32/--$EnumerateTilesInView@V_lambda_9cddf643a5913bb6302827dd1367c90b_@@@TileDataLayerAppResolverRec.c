/*
 * XREFs of ??$EnumerateTilesInView@V_lambda_9cddf643a5913bb6302827dd1367c90b_@@@TileDataLayerAppResolverReconciler@@AEAAJAEBU_GUID@@V_lambda_9cddf643a5913bb6302827dd1367c90b_@@@Z @ 0x1805702FC
 * Callers:
 *     ?PerformConsistencyCheck@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileViewInformation@@@Z @ 0x180181444 (-PerformConsistencyCheck@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileViewInformation@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$EnumerateAllTiles@V_lambda_39e3514a857914381e27f552932a28cb_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@AEBV_lambda_39e3514a857914381e27f552932a28cb_@@@Z @ 0x18056F4A0 (--$EnumerateAllTiles@V_lambda_39e3514a857914381e27f552932a28cb_@@@OneCoreDataHelper_ea_18056F4A0.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::EnumerateTilesInView<_lambda_9cddf643a5913bb6302827dd1367c90b_>(
        __int64 a1,
        __int64 a2,
        _OWORD *a3)
{
  __int64 v3; // rbx
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // r9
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
    v7 = 130LL;
LABEL_7:
    v8 = (unsigned int)v5;
    goto LABEL_8;
  }
  if ( !v11 )
  {
    v6 = -2147023728;
    v7 = 131LL;
    v8 = 2147943568LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)v8);
    goto LABEL_9;
  }
  *(_OWORD *)v10 = *a3;
  v5 = OneCoreDataHelpers::EnumerateAllTiles<_lambda_39e3514a857914381e27f552932a28cb_>(v11, (__int64)v10);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 142LL;
    goto LABEL_7;
  }
LABEL_9:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
  return v6;
}
