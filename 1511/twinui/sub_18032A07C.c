/*
 * XREFs of sub_18032A07C @ 0x18032A07C
 * Callers:
 *     sub_18032CB80 @ 0x18032CB80 (sub_18032CB80.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F4C44 @ 0x1801F4C44 (sub_1801F4C44.c)
 */

__int64 __fastcall sub_18032A07C(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4, int a5, __int64 a6)
{
  __int64 result; // rax
  char v11; // [rsp+28h] [rbp-20h]

  result = sub_1801F4C44(a1);
  if ( (int)result >= 0 )
  {
    v11 = 0;
    return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64, _DWORD, char, __int64))(*(_QWORD *)*a1 + 216LL))(
             *a1,
             a2,
             a3,
             a4,
             0,
             v11,
             a6);
  }
  return result;
}
