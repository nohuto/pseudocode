/*
 * XREFs of sub_18034A910 @ 0x18034A910
 * Callers:
 *     sub_18034B894 @ 0x18034B894 (sub_18034B894.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F4C44 @ 0x1801F4C44 (sub_1801F4C44.c)
 */

__int64 __fastcall sub_18034A910(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 result; // rax
  char v9; // [rsp+20h] [rbp-18h]

  result = sub_1801F4C44(a1);
  if ( (int)result >= 0 )
  {
    v9 = 0;
    return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64, char, __int64))(*(_QWORD *)*a1 + 224LL))(
             *a1,
             a2,
             a3,
             4294967294LL,
             v9,
             a5);
  }
  return result;
}
