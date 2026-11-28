/*
 * XREFs of ??$EnumerateViews@V_lambda_e996864930395d2dec940f075c1d8938_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@AEBV_lambda_e996864930395d2dec940f075c1d8938_@@@Z @ 0x1800291FC
 * Callers:
 *     ??$EnumerateAllAppsListTiles@V_lambda_d2dfeeb61a514b4f22c863ab0471c2cc_@@@OneCoreDataHelpers@@YAJPEAUIVisualElementEnumerator@@AEBV_lambda_d2dfeeb61a514b4f22c863ab0471c2cc_@@@Z @ 0x180029118 (--$EnumerateAllAppsListTiles@V_lambda_d2dfeeb61a514b4f22c863ab0471c2cc_@@@OneCoreDataHelpers@@YA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _lambda_90d522fcfee574756faa4cd088620940_::operator() @ 0x1800292D4 (_lambda_90d522fcfee574756faa4cd088620940_--operator().c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall OneCoreDataHelpers::EnumerateViews<_lambda_e996864930395d2dec940f075c1d8938_>(
        __int64 a1,
        _QWORD *a2)
{
  int v4; // eax
  int v5; // ebx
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
      (unsigned int)"internal\\shell\\inc\\onecoredatahelpers.h",
      (const char *)(unsigned int)v4,
      v9);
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
LABEL_8:
        v5 = 0;
        goto LABEL_9;
      }
      v7 = lambda_90d522fcfee574756faa4cd088620940_::operator()(*a2, v9);
      v5 = v7;
      if ( v7 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x7A,
          (unsigned int)"internal\\shell\\inc\\onecoredatahelpers.h",
          (const char *)(unsigned int)v7,
          v9);
      else
        v5 = 0;
      if ( v5 < 0 )
        break;
      if ( v5 == 1 )
        goto LABEL_8;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x37,
      (unsigned int)"internal\\shell\\inc\\onecoredatahelpers.h",
      (const char *)(unsigned int)v5,
      v9);
LABEL_9:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v9);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v10);
  return (unsigned int)v5;
}
