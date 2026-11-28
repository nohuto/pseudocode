/*
 * XREFs of ??$EnumerateAllTiles@V_lambda_abe07f53e2034580485a03e717915886_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@AEBV_lambda_abe07f53e2034580485a03e717915886_@@@Z @ 0x18056FD2C
 * Callers:
 *     _lambda_c146fc0c60a9aeeb2aefe84602a150e5_::operator() @ 0x180573418 (_lambda_c146fc0c60a9aeeb2aefe84602a150e5_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$EnumerateAllTiles@V_lambda_abe07f53e2034580485a03e717915886_@@@OneCoreDataHelpers@@YAJPEAUITileInfoEnumerator@@AEBV_lambda_abe07f53e2034580485a03e717915886_@@@Z @ 0x18056FC58 (--$EnumerateAllTiles@V_lambda_abe07f53e2034580485a03e717915886_@@@OneCoreDataHelpers@@YAJPEAUITi.c)
 */

__int64 __fastcall OneCoreDataHelpers::EnumerateAllTiles<_lambda_abe07f53e2034580485a03e717915886_>(
        __int64 a1,
        _QWORD *a2)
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
    v4 = OneCoreDataHelpers::EnumerateAllTiles<_lambda_abe07f53e2034580485a03e717915886_>(v8, a2);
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
