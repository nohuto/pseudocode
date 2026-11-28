/*
 * XREFs of ??$EnumerateAllAppsListTiles@V_lambda_c21f5a8691e0a4d92569f6dfdfce1235_@@@OneCoreDataHelpers@@YAJPEAUIVisualElementEnumerator@@AEBV_lambda_c21f5a8691e0a4d92569f6dfdfce1235_@@@Z @ 0x18056ED2C
 * Callers:
 *     ?GetMostUsedApp@TileDataLayerAppResolverReconciler@@AEAAJPEAPEAG@Z @ 0x180573F00 (-GetMostUsedApp@TileDataLayerAppResolverReconciler@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$EnumerateViews@V_lambda_b01ea6017a70f1d804e49ba8161b6795_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@AEBV_lambda_b01ea6017a70f1d804e49ba8161b6795_@@@Z @ 0x180570AB0 (--$EnumerateViews@V_lambda_b01ea6017a70f1d804e49ba8161b6795_@@@OneCoreDataHelpers@@YAJPEAUITileV.c)
 *     _lambda_978910a79694aeff1dfb30b3ee67ad01_::operator() @ 0x18057323C (_lambda_978910a79694aeff1dfb30b3ee67ad01_--operator().c)
 */

__int64 __fastcall OneCoreDataHelpers::EnumerateAllAppsListTiles<_lambda_c21f5a8691e0a4d92569f6dfdfce1235_>(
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
    v4 = lambda_978910a79694aeff1dfb30b3ee67ad01_::operator()(&v10, v9);
    v5 = v4;
    if ( v4 >= 0 )
    {
      v8[0] = &v10;
      v4 = OneCoreDataHelpers::EnumerateViews<_lambda_b01ea6017a70f1d804e49ba8161b6795_>(v9, v8);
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
