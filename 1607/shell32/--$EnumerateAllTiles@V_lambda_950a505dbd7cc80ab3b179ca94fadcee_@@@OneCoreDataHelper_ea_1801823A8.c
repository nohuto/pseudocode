/*
 * XREFs of ??$EnumerateAllTiles@V_lambda_950a505dbd7cc80ab3b179ca94fadcee_@@@OneCoreDataHelpers@@YAJPEAUITileInfoEnumerator@@AEBV_lambda_950a505dbd7cc80ab3b179ca94fadcee_@@@Z @ 0x1801823A8
 * Callers:
 *     ??$EnumerateAllTiles@V_lambda_950a505dbd7cc80ab3b179ca94fadcee_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@AEBV_lambda_950a505dbd7cc80ab3b179ca94fadcee_@@@Z @ 0x180182314 (--$EnumerateAllTiles@V_lambda_950a505dbd7cc80ab3b179ca94fadcee_@@@OneCoreDataHelpers@@YAJPEAUITi.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _lambda_950a505dbd7cc80ab3b179ca94fadcee_::operator() @ 0x180182458 (_lambda_950a505dbd7cc80ab3b179ca94fadcee_--operator().c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall OneCoreDataHelpers::EnumerateAllTiles<_lambda_950a505dbd7cc80ab3b179ca94fadcee_>(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rcx
  int v5; // eax
  unsigned int v6; // ebx
  int v8[2]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = 0LL;
  for ( *(_QWORD *)v8 = 0LL; ; v4 = *(_QWORD *)v8 )
  {
    if ( v4 )
    {
      *(_QWORD *)v8 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
    if ( (*(unsigned int (__fastcall **)(__int64, int *))(*(_QWORD *)a1 + 24LL))(a1, v8) )
    {
LABEL_8:
      v6 = 0;
      goto LABEL_9;
    }
    v5 = lambda_950a505dbd7cc80ab3b179ca94fadcee_::operator()(a2, *(_QWORD *)v8);
    v6 = v5;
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
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)v8);
  return v6;
}
