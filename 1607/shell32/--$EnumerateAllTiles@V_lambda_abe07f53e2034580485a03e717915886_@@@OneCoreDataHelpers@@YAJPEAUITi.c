/*
 * XREFs of ??$EnumerateAllTiles@V_lambda_abe07f53e2034580485a03e717915886_@@@OneCoreDataHelpers@@YAJPEAUITileInfoEnumerator@@AEBV_lambda_abe07f53e2034580485a03e717915886_@@@Z @ 0x18056FC58
 * Callers:
 *     ??$EnumerateAllTiles@V_lambda_abe07f53e2034580485a03e717915886_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@AEBV_lambda_abe07f53e2034580485a03e717915886_@@@Z @ 0x18056FD2C (--$EnumerateAllTiles@V_lambda_abe07f53e2034580485a03e717915886_@@@OneCoreDataHelper_ea_18056FD2C.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     _lambda_acb9531b0fbb463677cd534835bb866b_::operator() @ 0x180573360 (_lambda_acb9531b0fbb463677cd534835bb866b_--operator().c)
 */

__int64 __fastcall OneCoreDataHelpers::EnumerateAllTiles<_lambda_abe07f53e2034580485a03e717915886_>(
        __int64 a1,
        _QWORD *a2)
{
  int v4; // eax
  int v5; // ebx
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v7 = 0LL;
  while ( 1 )
  {
    Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v7);
    if ( (*(unsigned int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 24LL))(a1, &v7) )
    {
LABEL_8:
      v5 = 0;
      goto LABEL_9;
    }
    v4 = lambda_acb9531b0fbb463677cd534835bb866b_::operator()(*a2, v7);
    v5 = v4;
    if ( v4 >= 0 )
      v5 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6F,
        (__int64)"internal\\shell\\inc\\onecoredatahelpers.h",
        (const char *)(unsigned int)v4);
    if ( v5 < 0 )
      break;
    if ( v5 == 1 )
      goto LABEL_8;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1A,
    (__int64)"internal\\shell\\inc\\onecoredatahelpers.h",
    (const char *)(unsigned int)v5);
LABEL_9:
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v7);
  return (unsigned int)v5;
}
