/*
 * XREFs of sub_18039E814 @ 0x18039E814
 * Callers:
 *     sub_18039E3F0 @ 0x18039E3F0 (sub_18039E3F0.c)
 *     sub_18039E9FC @ 0x18039E9FC (sub_18039E9FC.c)
 *     sub_18039F048 @ 0x18039F048 (sub_18039F048.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F4C44 @ 0x1801F4C44 (sub_1801F4C44.c)
 */

__int64 __fastcall sub_18039E814(_QWORD *a1, __int64 a2, unsigned int a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 result; // rax

  result = sub_1801F4C44(a1);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64, __int64, __int64))(*(_QWORD *)*a1 + 184LL))(
             *a1,
             a2,
             a3,
             a4,
             a5,
             a6);
  return result;
}
