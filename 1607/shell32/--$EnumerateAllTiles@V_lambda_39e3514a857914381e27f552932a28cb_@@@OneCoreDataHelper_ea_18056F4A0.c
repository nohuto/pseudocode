/*
 * XREFs of ??$EnumerateAllTiles@V_lambda_39e3514a857914381e27f552932a28cb_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@AEBV_lambda_39e3514a857914381e27f552932a28cb_@@@Z @ 0x18056F4A0
 * Callers:
 *     ??$EnumerateTilesInView@V_lambda_9cddf643a5913bb6302827dd1367c90b_@@@TileDataLayerAppResolverReconciler@@AEAAJAEBU_GUID@@V_lambda_9cddf643a5913bb6302827dd1367c90b_@@@Z @ 0x1805702FC (--$EnumerateTilesInView@V_lambda_9cddf643a5913bb6302827dd1367c90b_@@@TileDataLayerAppResolverRec.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$EnumerateAllTiles@V_lambda_39e3514a857914381e27f552932a28cb_@@@OneCoreDataHelpers@@YAJPEAUITileInfoEnumerator@@AEBV_lambda_39e3514a857914381e27f552932a28cb_@@@Z @ 0x18056F3EC (--$EnumerateAllTiles@V_lambda_39e3514a857914381e27f552932a28cb_@@@OneCoreDataHelpers@@YAJPEAUITi.c)
 */

__int64 __fastcall OneCoreDataHelpers::EnumerateAllTiles<_lambda_39e3514a857914381e27f552932a28cb_>(
        __int64 a1,
        __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v8; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v8 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v8);
  v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 112LL))(a1, &v8);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v4 = OneCoreDataHelpers::EnumerateAllTiles<_lambda_39e3514a857914381e27f552932a28cb_>(v8, a2);
    v5 = v4;
    if ( v4 >= 0 )
    {
      v5 = 0;
      goto LABEL_7;
    }
    v6 = 41LL;
  }
  else
  {
    v6 = 40LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"internal\\shell\\inc\\onecoredatahelpers.h",
    (const char *)(unsigned int)v4);
LABEL_7:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v8);
  return v5;
}
