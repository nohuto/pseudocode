/*
 * XREFs of sub_1805A2B4C @ 0x1805A2B4C
 * Callers:
 *     sub_1805A33A0 @ 0x1805A33A0 (sub_1805A33A0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802D551C @ 0x1802D551C (sub_1802D551C.c)
 */

__int64 __fastcall sub_1805A2B4C(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  result = sub_1802D551C(a1);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD, _QWORD, _QWORD, int, _QWORD, __int64))(*(_QWORD *)*a1 + 40LL))(
             *a1,
             0LL,
             a2,
             0LL,
             0LL,
             0LL,
             4,
             0LL,
             a3);
  return result;
}
