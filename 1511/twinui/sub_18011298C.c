/*
 * XREFs of sub_18011298C @ 0x18011298C
 * Callers:
 *     sub_1801128B0 @ 0x1801128B0 (sub_1801128B0.c)
 * Callees:
 *     sub_180112A04 @ 0x180112A04 (sub_180112A04.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18011298C(unsigned int a1, __int64 a2, _QWORD *a3)
{
  __int64 result; // rax

  *a3 = 0LL;
  result = sub_180112A04();
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD *))(*(_QWORD *)qword_18075FCC8 + 40LL))(
             qword_18075FCC8,
             a1,
             a2,
             a3);
  return result;
}
