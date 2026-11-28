/*
 * XREFs of sub_1802CEB90 @ 0x1802CEB90
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802CEB90(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 (__fastcall ***v3)(_QWORD, __int64, __int64); // rdi

  v3 = *(__int64 (__fastcall ****)(_QWORD, __int64, __int64))(a1 + 16);
  if ( v3 )
    return (**v3)(*(_QWORD *)(a1 + 16), a2, a3);
  else
    return 2147500037LL;
}
