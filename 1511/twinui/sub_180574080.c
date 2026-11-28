/*
 * XREFs of sub_180574080 @ 0x180574080
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805750AC @ 0x1805750AC (sub_1805750AC.c)
 */

__int64 __fastcall sub_180574080(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 result; // rax

  *a3 = 0LL;
  result = sub_1805750AC(a1 - 16);
  if ( (int)result >= 0 )
    return (***(__int64 (__fastcall ****)(_QWORD, __int64, _QWORD *))(a1 + 32))(*(_QWORD *)(a1 + 32), a2, a3);
  return result;
}
