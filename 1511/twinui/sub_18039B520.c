/*
 * XREFs of sub_18039B520 @ 0x18039B520
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18039B520(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 result; // rax

  *a3 = 0LL;
  result = 2147549183LL;
  if ( *(_QWORD *)(a1 - 32) )
    return (***(__int64 (__fastcall ****)(_QWORD, __int64, _QWORD *))(a1 - 32))(*(_QWORD *)(a1 - 32), a2, a3);
  return result;
}
