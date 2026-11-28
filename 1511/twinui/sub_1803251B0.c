/*
 * XREFs of sub_1803251B0 @ 0x1803251B0
 * Callers:
 *     sub_1803253F0 @ 0x1803253F0 (sub_1803253F0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802D551C @ 0x1802D551C (sub_1802D551C.c)
 */

__int64 __fastcall sub_1803251B0(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax

  result = sub_1802D551C(a1);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD, _QWORD, __int64, _QWORD, _DWORD, int, _QWORD, __int64))(*(_QWORD *)*a1 + 48LL))(
             *a1,
             0LL,
             a2,
             0LL,
             0LL,
             a3,
             0LL,
             0,
             -3,
             0LL,
             a4);
  return result;
}
