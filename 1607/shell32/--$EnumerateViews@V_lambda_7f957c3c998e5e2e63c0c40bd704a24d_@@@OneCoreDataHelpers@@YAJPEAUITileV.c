/*
 * XREFs of ??$EnumerateViews@V_lambda_7f957c3c998e5e2e63c0c40bd704a24d_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@AEBV_lambda_7f957c3c998e5e2e63c0c40bd704a24d_@@@Z @ 0x180182158
 * Callers:
 *     ?RemoveUninstalledTiles@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@@Z @ 0x1801808BC (-RemoveUninstalledTiles@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _lambda_7f957c3c998e5e2e63c0c40bd704a24d_::operator() @ 0x180182228 (_lambda_7f957c3c998e5e2e63c0c40bd704a24d_--operator().c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall OneCoreDataHelpers::EnumerateViews<_lambda_7f957c3c998e5e2e63c0c40bd704a24d_>(
        __int64 a1,
        __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rbx
  int v7; // eax
  __int64 v9; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v10 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v10);
  v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 80LL))(a1, &v10);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x32,
      (__int64)"internal\\shell\\inc\\onecoredatahelpers.h",
      (const char *)(unsigned int)v4);
  }
  else
  {
    v9 = 0LL;
    while ( 1 )
    {
      v6 = v10;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v9);
      if ( (*(unsigned int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 24LL))(v6, &v9) )
      {
LABEL_6:
        v5 = 0;
        goto LABEL_7;
      }
      v7 = lambda_7f957c3c998e5e2e63c0c40bd704a24d_::operator()(a2, v9);
      v5 = v7;
      if ( v7 < 0 )
        break;
      if ( v7 == 1 )
        goto LABEL_6;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x37,
      (__int64)"internal\\shell\\inc\\onecoredatahelpers.h",
      (const char *)(unsigned int)v7);
LABEL_7:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v9);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v10);
  return v5;
}
