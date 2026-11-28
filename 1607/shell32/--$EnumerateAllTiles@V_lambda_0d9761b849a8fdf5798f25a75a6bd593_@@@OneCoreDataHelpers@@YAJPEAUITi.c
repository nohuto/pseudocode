/*
 * XREFs of ??$EnumerateAllTiles@V_lambda_0d9761b849a8fdf5798f25a75a6bd593_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@AEBV_lambda_0d9761b849a8fdf5798f25a75a6bd593_@@@Z @ 0x180181F60
 * Callers:
 *     ??$EnumerateTilesInView@V_lambda_25c2f21808a4cb7cfbd2841988eb90ec_@@@TileDataLayerAppResolverReconciler@@AEAAJAEBU_GUID@@V_lambda_25c2f21808a4cb7cfbd2841988eb90ec_@@@Z @ 0x18017FA74 (--$EnumerateTilesInView@V_lambda_25c2f21808a4cb7cfbd2841988eb90ec_@@@TileDataLayerAppResolverRec.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$EnumerateAllTiles@V_lambda_0d9761b849a8fdf5798f25a75a6bd593_@@@OneCoreDataHelpers@@YAJPEAUITileInfoEnumerator@@AEBV_lambda_0d9761b849a8fdf5798f25a75a6bd593_@@@Z @ 0x180181FF4 (--$EnumerateAllTiles@V_lambda_0d9761b849a8fdf5798f25a75a6bd593_@@@OneCoreDataHelper_ea_180181FF4.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall OneCoreDataHelpers::EnumerateAllTiles<_lambda_0d9761b849a8fdf5798f25a75a6bd593_>(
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
  v4 = OneCoreDataHelpers::EnumerateAllTiles<_lambda_0d9761b849a8fdf5798f25a75a6bd593_>(v8, a2);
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
