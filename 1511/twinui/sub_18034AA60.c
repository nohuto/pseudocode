/*
 * XREFs of sub_18034AA60 @ 0x18034AA60
 * Callers:
 *     sub_18034BD40 @ 0x18034BD40 (sub_18034BD40.c)
 *     sub_1805D5548 @ 0x1805D5548 (sub_1805D5548.c)
 *     sub_1805D59A4 @ 0x1805D59A4 (sub_1805D59A4.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F4C44 @ 0x1801F4C44 (sub_1801F4C44.c)
 */

__int64 __fastcall sub_18034AA60(_QWORD *a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v5; // r8

  result = sub_1801F4C44(a1);
  if ( (int)result >= 0 )
  {
    LOBYTE(v5) = 1;
    return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*a1 + 208LL))(*a1, a2, v5);
  }
  return result;
}
