/*
 * XREFs of sub_1802D57B0 @ 0x1802D57B0
 * Callers:
 *     sub_18034CE50 @ 0x18034CE50 (sub_18034CE50.c)
 *     sub_18045EBF8 @ 0x18045EBF8 (sub_18045EBF8.c)
 *     sub_1804AD4D4 @ 0x1804AD4D4 (sub_1804AD4D4.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F4C44 @ 0x1801F4C44 (sub_1801F4C44.c)
 */

__int64 __fastcall sub_1802D57B0(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax

  result = sub_1801F4C44(a1);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64))(*(_QWORD *)*a1 + 240LL))(*a1, a2, a3, a4);
  return result;
}
