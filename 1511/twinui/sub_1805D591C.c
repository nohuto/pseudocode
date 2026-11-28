/*
 * XREFs of sub_1805D591C @ 0x1805D591C
 * Callers:
 *     sub_1805D5484 @ 0x1805D5484 (sub_1805D5484.c)
 *     sub_1805D59A4 @ 0x1805D59A4 (sub_1805D59A4.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F4C44 @ 0x1801F4C44 (sub_1801F4C44.c)
 */

__int64 __fastcall sub_1805D591C(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  char v9; // [rsp+28h] [rbp-20h]

  result = sub_1801F4C44(a1);
  if ( (int)result >= 0 )
  {
    v9 = 1;
    return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64, int, char, _QWORD))(*(_QWORD *)*a1 + 216LL))(
             *a1,
             a2,
             a3,
             a4,
             1,
             v9,
             0LL);
  }
  return result;
}
