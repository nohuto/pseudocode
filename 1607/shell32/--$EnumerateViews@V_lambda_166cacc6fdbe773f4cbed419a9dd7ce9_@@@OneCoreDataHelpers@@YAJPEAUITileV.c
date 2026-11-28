/*
 * XREFs of ??$EnumerateViews@V_lambda_166cacc6fdbe773f4cbed419a9dd7ce9_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@AEBV_lambda_166cacc6fdbe773f4cbed419a9dd7ce9_@@@Z @ 0x1805703D8
 * Callers:
 *     ??$EnumerateAllAppsListTiles@V_lambda_4d27fd0cf7bc3e905b28d77494f8cd8d_@@@OneCoreDataHelpers@@YAJPEAUIVisualElementEnumerator@@AEBV_lambda_4d27fd0cf7bc3e905b28d77494f8cd8d_@@@Z @ 0x18056EB2C (--$EnumerateAllAppsListTiles@V_lambda_4d27fd0cf7bc3e905b28d77494f8cd8d_@@@OneCoreDataHelpers@@YA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     _lambda_2e8439f4b097fcf400aa02294e978ca2_::operator() @ 0x1805726D0 (_lambda_2e8439f4b097fcf400aa02294e978ca2_--operator().c)
 */

__int64 __fastcall OneCoreDataHelpers::EnumerateViews<_lambda_166cacc6fdbe773f4cbed419a9dd7ce9_>(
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
  if ( v4 >= 0 )
  {
    v9 = 0LL;
    while ( 1 )
    {
      v6 = v10;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v9);
      if ( (*(unsigned int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 24LL))(v6, &v9) )
      {
LABEL_10:
        v5 = 0;
        goto LABEL_11;
      }
      v7 = lambda_2e8439f4b097fcf400aa02294e978ca2_::operator()(*a2, v9);
      v5 = v7;
      if ( v7 >= 0 )
        v5 = 0;
      else
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x7A,
          (__int64)"internal\\shell\\inc\\onecoredatahelpers.h",
          (const char *)(unsigned int)v7);
      if ( v5 < 0 )
        break;
      if ( v5 == 1 )
        goto LABEL_10;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x37,
      (__int64)"internal\\shell\\inc\\onecoredatahelpers.h",
      (const char *)(unsigned int)v5);
LABEL_11:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v9);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x32,
      (__int64)"internal\\shell\\inc\\onecoredatahelpers.h",
      (const char *)(unsigned int)v4);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v10);
  return (unsigned int)v5;
}
