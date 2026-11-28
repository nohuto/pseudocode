/*
 * XREFs of sub_1805A43D8 @ 0x1805A43D8
 * Callers:
 *     sub_1805A44B4 @ 0x1805A44B4 (sub_1805A44B4.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802D551C @ 0x1802D551C (sub_1802D551C.c)
 */

__int64 __fastcall sub_1805A43D8(_QWORD *a1, __int64 a2, unsigned int a3, __int64 a4, int a5, __int64 a6)
{
  __int64 result; // rax

  result = sub_1802D551C(a1);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64, int, __int64))(*(_QWORD *)*a1 + 24LL))(
             *a1,
             a2,
             a3,
             a4,
             a5,
             a6);
  return result;
}
