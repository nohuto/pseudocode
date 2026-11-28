/*
 * XREFs of sub_1804D7930 @ 0x1804D7930
 * Callers:
 *     sub_1804D6448 @ 0x1804D6448 (sub_1804D6448.c)
 *     sub_1804D67A0 @ 0x1804D67A0 (sub_1804D67A0.c)
 *     sub_1805D1F4C @ 0x1805D1F4C (sub_1805D1F4C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F4C44 @ 0x1801F4C44 (sub_1801F4C44.c)
 */

__int64 __fastcall sub_1804D7930(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax

  result = sub_1801F4C44(a1);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64))(*(_QWORD *)*a1 + 48LL))(*a1, a2, a3, a4);
  return result;
}
