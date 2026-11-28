/*
 * XREFs of sub_1804D5534 @ 0x1804D5534
 * Callers:
 *     sub_1804D5B80 @ 0x1804D5B80 (sub_1804D5B80.c)
 *     sub_180520DDC @ 0x180520DDC (sub_180520DDC.c)
 *     sub_18056B538 @ 0x18056B538 (sub_18056B538.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804551C0 @ 0x1804551C0 (sub_1804551C0.c)
 */

__int64 __fastcall sub_1804D5534(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 result; // rax

  result = sub_1804551C0(a1);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64, __int64))(*(_QWORD *)*a1 + 40LL))(
             *a1,
             a2,
             a3,
             a4,
             a5);
  return result;
}
