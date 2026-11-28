/*
 * XREFs of sub_180489CEC @ 0x180489CEC
 * Callers:
 *     sub_180488E10 @ 0x180488E10 (sub_180488E10.c)
 *     sub_1804AEA14 @ 0x1804AEA14 (sub_1804AEA14.c)
 *     sub_1804B7CD8 @ 0x1804B7CD8 (sub_1804B7CD8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F4C44 @ 0x1801F4C44 (sub_1801F4C44.c)
 */

__int64 __fastcall sub_180489CEC(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, int a6, __int64 a7)
{
  __int64 result; // rax

  result = sub_1801F4C44(a1);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64, __int64, int, __int64))(*(_QWORD *)*a1 + 144LL))(
             *a1,
             a2,
             a3,
             a4,
             a5,
             a6,
             a7);
  return result;
}
