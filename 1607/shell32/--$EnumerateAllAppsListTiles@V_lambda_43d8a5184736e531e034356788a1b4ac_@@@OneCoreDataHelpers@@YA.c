/*
 * XREFs of ??$EnumerateAllAppsListTiles@V_lambda_43d8a5184736e531e034356788a1b4ac_@@@OneCoreDataHelpers@@YAJPEAUIVisualElementEnumerator@@AEBV_lambda_43d8a5184736e531e034356788a1b4ac_@@@Z @ 0x18056EA2C
 * Callers:
 *     ?AllRanksHaveChanged@TileDataLayerAppResolverReconciler@@UEAAJXZ @ 0x180573A30 (-AllRanksHaveChanged@TileDataLayerAppResolverReconciler@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$EnumerateViews@V_lambda_6620510d92194a3e34d0043948f44aef_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@AEBV_lambda_6620510d92194a3e34d0043948f44aef_@@@Z @ 0x180570610 (--$EnumerateViews@V_lambda_6620510d92194a3e34d0043948f44aef_@@@OneCoreDataHelpers@@YAJPEAUITileV.c)
 *     _lambda_8a3b53db4666da3281ed0f503f99c537_::operator() @ 0x18057319C (_lambda_8a3b53db4666da3281ed0f503f99c537_--operator().c)
 */

__int64 __fastcall OneCoreDataHelpers::EnumerateAllAppsListTiles<_lambda_43d8a5184736e531e034356788a1b4ac_>(
        __int64 a1,
        __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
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
  if ( v4 >= 0 )
  {
    v10 = a2;
    v4 = lambda_8a3b53db4666da3281ed0f503f99c537_::operator()(&v10, v9);
    v5 = v4;
    if ( v4 >= 0 )
    {
      v8[0] = &v10;
      v4 = OneCoreDataHelpers::EnumerateViews<_lambda_6620510d92194a3e34d0043948f44aef_>(v9, v8);
      v5 = v4;
      if ( v4 >= 0 )
      {
        v5 = 0;
        goto LABEL_9;
      }
      v6 = 122LL;
    }
    else
    {
      v6 = 115LL;
    }
  }
  else
  {
    v6 = 101LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"internal\\shell\\inc\\onecoredatahelpers.h",
    (const char *)(unsigned int)v4);
LABEL_9:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v9);
  return v5;
}
