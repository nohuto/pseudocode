/*
 * XREFs of sub_1803291E0 @ 0x1803291E0
 * Callers:
 *     sub_18032B284 @ 0x18032B284 (sub_18032B284.c)
 *     sub_18032B460 @ 0x18032B460 (sub_18032B460.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F4C44 @ 0x1801F4C44 (sub_1801F4C44.c)
 */

__int64 __fastcall sub_1803291E0(_QWORD *a1, unsigned int a2, __int64 a3, __int64 a4, int a5, int a6, int a7, int a8)
{
  __int64 result; // rax
  char v12; // [rsp+28h] [rbp-20h]

  result = sub_1801F4C44(a1);
  if ( (int)result >= 0 )
  {
    v12 = 0;
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, __int64, _DWORD, char, int, int))(*(_QWORD *)*a1 + 280LL))(
             *a1,
             a2,
             a3,
             a4,
             0,
             v12,
             1,
             a8);
  }
  return result;
}
