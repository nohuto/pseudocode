/*
 * XREFs of sub_1805A28BC @ 0x1805A28BC
 * Callers:
 *     sub_1805A370C @ 0x1805A370C (sub_1805A370C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802D551C @ 0x1802D551C (sub_1802D551C.c)
 */

__int64 __fastcall sub_1805A28BC(_QWORD *a1, unsigned int a2, __int64 a3, __int64 a4, __int64 a5, int a6, int a7)
{
  __int64 result; // rax

  result = sub_1802D551C(a1);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, __int64, __int64, _DWORD, int))(*(_QWORD *)*a1 + 104LL))(
             *a1,
             a2,
             a3,
             a4,
             a5,
             0,
             a7);
  return result;
}
