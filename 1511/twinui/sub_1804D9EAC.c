/*
 * XREFs of sub_1804D9EAC @ 0x1804D9EAC
 * Callers:
 *     sub_1804D9C20 @ 0x1804D9C20 (sub_1804D9C20.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F4C44 @ 0x1801F4C44 (sub_1801F4C44.c)
 */

__int64 __fastcall sub_1804D9EAC(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 result; // rax

  result = sub_1801F4C44(a1);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64, __int64))(*(_QWORD *)*a1 + 40LL))(
             *a1,
             a2,
             a3,
             1LL,
             a5);
  return result;
}
