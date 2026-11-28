/*
 * XREFs of sub_1801F4F78 @ 0x1801F4F78
 * Callers:
 *     sub_1801F51C0 @ 0x1801F51C0 (sub_1801F51C0.c)
 *     sub_1803A338C @ 0x1803A338C (sub_1803A338C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F4C44 @ 0x1801F4C44 (sub_1801F4C44.c)
 */

__int64 __fastcall sub_1801F4F78(_QWORD *a1, __int64 a2, __int64 a3, unsigned int a4)
{
  __int64 result; // rax
  char v9; // [rsp+20h] [rbp-18h]

  result = sub_1801F4C44(a1);
  if ( (int)result >= 0 )
  {
    v9 = 0;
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
