/*
 * XREFs of sub_180340598 @ 0x180340598
 * Callers:
 *     sub_1803413D8 @ 0x1803413D8 (sub_1803413D8.c)
 *     sub_180347E04 @ 0x180347E04 (sub_180347E04.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802D551C @ 0x1802D551C (sub_1802D551C.c)
 */

__int64 __fastcall sub_180340598(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        int a7,
        __int64 a8,
        __int64 a9)
{
  __int64 result; // rax

  result = sub_1802D551C(a1);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64, __int64, _QWORD, int, __int64, __int64))(*(_QWORD *)*a1 + 40LL))(
             *a1,
             a2,
             a3,
             a4,
             a5,
             0LL,
             4,
             a8,
             a9);
  return result;
}
