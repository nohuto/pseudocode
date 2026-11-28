/*
 * XREFs of _lambda_447c759b21c75954c037376b006ed121_::_lambda_invoker_cdecl_ @ 0x18053CF90
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18034C614 (-Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall lambda_447c759b21c75954c037376b006ed121_::_lambda_invoker_cdecl_(
        WNF_STATE_NAME a1,
        __int64 a2,
        PWNF_TYPE_ID a3,
        _QWORD *a4,
        const void *a5,
        ULONG a6)
{
  __int64 v6; // rcx
  const char *v8; // [rsp+28h] [rbp-20h]
  const void *v9; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( a6 >= 0x10 )
  {
    v6 = a4[14];
    a6 >>= 4;
    v9 = a5;
    if ( !v6 )
      __fastfail(7u);
    (*(void (__fastcall **)(__int64, const void **, ULONG *))(*(_QWORD *)v6 + 16LL))(v6, &v9, &a6);
  }
  else
  {
    wil::details::in1diag3::Log_HrMsg(
      retaddr,
      38LL,
      (unsigned int)"shell\\twinui\\tdbn\\lib\\audioflyoutcontroller.cpp",
      (const char *)0x8000FFFFLL,
      (int)"Inconsistent state data size in WNF callback",
      v8);
  }
  return 0LL;
}
