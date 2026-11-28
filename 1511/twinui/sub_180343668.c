/*
 * XREFs of sub_180343668 @ 0x180343668
 * Callers:
 *     sub_180347F68 @ 0x180347F68 (sub_180347F68.c)
 *     sub_18034BF30 @ 0x18034BF30 (sub_18034BF30.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802D551C @ 0x1802D551C (sub_1802D551C.c)
 */

__int64 __fastcall sub_180343668(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        int a8,
        int a9,
        __int64 a10,
        __int64 a11)
{
  __int64 result; // rax

  result = sub_1802D551C(a1);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64, __int64, __int64, __int64, int, int, __int64, __int64))(*(_QWORD *)*a1 + 48LL))(
             *a1,
             a2,
             a3,
             a4,
             a5,
             a6,
             a7,
             a8,
             a9,
             a10,
             a11);
  return result;
}
