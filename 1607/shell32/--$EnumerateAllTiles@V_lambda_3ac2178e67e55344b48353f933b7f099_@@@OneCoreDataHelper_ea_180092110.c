/*
 * XREFs of ??$EnumerateAllTiles@V_lambda_3ac2178e67e55344b48353f933b7f099_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@AEBV_lambda_3ac2178e67e55344b48353f933b7f099_@@@Z @ 0x180092110
 * Callers:
 *     ??$EnumerateTilesInView@V_lambda_59104d3f2f44af6b2696e765af95c71d_@@@TileDataLayerAppResolverReconciler@@AEAAJAEBU_GUID@@V_lambda_59104d3f2f44af6b2696e765af95c71d_@@@Z @ 0x180037098 (--$EnumerateTilesInView@V_lambda_59104d3f2f44af6b2696e765af95c71d_@@@TileDataLayerAppResolverRec.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$EnumerateAllTiles@V_lambda_3ac2178e67e55344b48353f933b7f099_@@@OneCoreDataHelpers@@YAJPEAUITileInfoEnumerator@@AEBV_lambda_3ac2178e67e55344b48353f933b7f099_@@@Z @ 0x180036D2C (--$EnumerateAllTiles@V_lambda_3ac2178e67e55344b48353f933b7f099_@@@OneCoreDataHelpers@@YAJPEAUITi.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall OneCoreDataHelpers::EnumerateAllTiles<_lambda_3ac2178e67e55344b48353f933b7f099_>(
        __int64 a1,
        __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v7; // rdx
  __int64 v8; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v8 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v8);
  v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 112LL))(a1, &v8);
  v5 = v4;
  if ( v4 < 0 )
  {
    v7 = 40LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"internal\\shell\\inc\\onecoredatahelpers.h",
      (const char *)(unsigned int)v4);
    goto LABEL_4;
  }
  v4 = OneCoreDataHelpers::EnumerateAllTiles<_lambda_3ac2178e67e55344b48353f933b7f099_>(v8, a2);
  v5 = v4;
  if ( v4 < 0 )
  {
    v7 = 41LL;
    goto LABEL_7;
  }
  v5 = 0;
LABEL_4:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v8);
  return v5;
}
