/*
 * XREFs of sub_1803A9254 @ 0x1803A9254
 * Callers:
 *     sub_1803AA10C @ 0x1803AA10C (sub_1803AA10C.c)
 *     sub_1803B26D0 @ 0x1803B26D0 (sub_1803B26D0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F4C44 @ 0x1801F4C44 (sub_1801F4C44.c)
 */

__int64 __fastcall sub_1803A9254(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 result; // rax

  result = sub_1801F4C44(a1);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64, __int64, int, __int64, __int64, __int64))(*(_QWORD *)*a1 + 192LL))(
             *a1,
             a2,
             a3,
             a4,
             a5,
             a6,
             a7,
             a8,
             a9);
  return result;
}
