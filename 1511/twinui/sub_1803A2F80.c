/*
 * XREFs of sub_1803A2F80 @ 0x1803A2F80
 * Callers:
 *     sub_1803A31DC @ 0x1803A31DC (sub_1803A31DC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F4C44 @ 0x1801F4C44 (sub_1801F4C44.c)
 */

__int64 __fastcall sub_1803A2F80(_QWORD *a1, __int64 a2, __int64 a3, unsigned int a4)
{
  __int64 result; // rax
  char v9; // [rsp+20h] [rbp-18h]

  result = sub_1801F4C44(a1);
  if ( (int)result >= 0 )
  {
    v9 = 1;
    return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, _QWORD, char, _QWORD))(*(_QWORD *)*a1 + 136LL))(
             *a1,
             a2,
             a3,
             a4,
             v9,
             0LL);
  }
  return result;
}
