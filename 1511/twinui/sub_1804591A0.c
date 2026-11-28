/*
 * XREFs of sub_1804591A0 @ 0x1804591A0
 * Callers:
 *     sub_1804590E0 @ 0x1804590E0 (sub_1804590E0.c)
 *     sub_1804C1D5C @ 0x1804C1D5C (sub_1804C1D5C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804551C0 @ 0x1804551C0 (sub_1804551C0.c)
 */

__int64 __fastcall sub_1804591A0(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  result = sub_1804551C0(a1);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*a1 + 24LL))(*a1, a2, a3);
  return result;
}
