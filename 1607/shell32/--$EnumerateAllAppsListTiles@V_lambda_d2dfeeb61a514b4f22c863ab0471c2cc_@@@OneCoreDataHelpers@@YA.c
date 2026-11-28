/*
 * XREFs of ??$EnumerateAllAppsListTiles@V_lambda_d2dfeeb61a514b4f22c863ab0471c2cc_@@@OneCoreDataHelpers@@YAJPEAUIVisualElementEnumerator@@AEBV_lambda_d2dfeeb61a514b4f22c863ab0471c2cc_@@@Z @ 0x180029118
 * Callers:
 *     ?FindAndSetMostRecentTime@TileDataLayerAppResolverReconciler@@AEAAJXZ @ 0x180028D14 (-FindAndSetMostRecentTime@TileDataLayerAppResolverReconciler@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$EnumerateViews@V_lambda_e996864930395d2dec940f075c1d8938_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@AEBV_lambda_e996864930395d2dec940f075c1d8938_@@@Z @ 0x1800291FC (--$EnumerateViews@V_lambda_e996864930395d2dec940f075c1d8938_@@@OneCoreDataHelpers@@YAJPEAUITileV.c)
 *     _lambda_90d522fcfee574756faa4cd088620940_::operator() @ 0x1800292D4 (_lambda_90d522fcfee574756faa4cd088620940_--operator().c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall OneCoreDataHelpers::EnumerateAllAppsListTiles<_lambda_d2dfeeb61a514b4f22c863ab0471c2cc_>(
        __int64 a1,
        __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v7; // rdx
  _QWORD v8[2]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v9; // [rsp+30h] [rbp-20h] BYREF
  __int64 v10; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  v9 = 0LL;
  v8[0] = 0x42A1E36DF44B2A5BLL;
  v8[1] = 0xCC1D45FD7315499FuLL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v9);
  v4 = (*(__int64 (__fastcall **)(__int64, _QWORD *, __int64 *))(*(_QWORD *)a1 + 64LL))(a1, v8, &v9);
  v5 = v4;
  if ( v4 < 0 )
  {
    v7 = 101LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (unsigned int)"internal\\shell\\inc\\onecoredatahelpers.h",
      (const char *)(unsigned int)v4,
      v8[0]);
    goto LABEL_5;
  }
  v10 = a2;
  v4 = lambda_90d522fcfee574756faa4cd088620940_::operator()(&v10, v9);
  v5 = v4;
  if ( v4 < 0 )
  {
    v7 = 115LL;
    goto LABEL_9;
  }
  v8[0] = &v10;
  v4 = OneCoreDataHelpers::EnumerateViews<_lambda_e996864930395d2dec940f075c1d8938_>(v9, v8);
  v5 = v4;
  if ( v4 < 0 )
  {
    v7 = 122LL;
    goto LABEL_9;
  }
  v5 = 0;
LABEL_5:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v9);
  return v5;
}
