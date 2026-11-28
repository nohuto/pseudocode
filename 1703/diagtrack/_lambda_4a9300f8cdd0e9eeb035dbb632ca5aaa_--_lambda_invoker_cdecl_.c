/*
 * XREFs of _lambda_4a9300f8cdd0e9eeb035dbb632ca5aaa_::_lambda_invoker_cdecl_ @ 0x18000E180
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800CC900 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall lambda_4a9300f8cdd0e9eeb035dbb632ca5aaa_::_lambda_invoker_cdecl_(
        WNF_STATE_NAME a1,
        int a2,
        PWNF_TYPE_ID a3,
        const char *a4,
        const void *a5,
        ULONG a6)
{
  __int64 v6; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 )
  {
    if ( a6 != 8 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x1389,
        (unsigned int)"internal\\sdk\\inc\\wil\\Resource.h",
        a4);
      __debugbreak();
    }
    v6 = *((_QWORD *)a4 + 15);
    if ( !v6 )
      __fastfail(7u);
    (*(void (__fastcall **)(__int64, const void *, PWNF_TYPE_ID))(*(_QWORD *)v6 + 16LL))(v6, a5, a3);
  }
  return 0LL;
}
