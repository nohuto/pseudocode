/*
 * XREFs of sub_180154FB0 @ 0x180154FB0
 * Callers:
 *     sub_180154F90 @ 0x180154F90 (sub_180154F90.c)
 *     sub_180155030 @ 0x180155030 (sub_180155030.c)
 *     sub_180155050 @ 0x180155050 (sub_180155050.c)
 *     sub_180155070 @ 0x180155070 (sub_180155070.c)
 *     sub_180155090 @ 0x180155090 (sub_180155090.c)
 *     sub_1801550B0 @ 0x1801550B0 (sub_1801550B0.c)
 *     sub_1801550D0 @ 0x1801550D0 (sub_1801550D0.c)
 *     sub_1801550F0 @ 0x1801550F0 (sub_1801550F0.c)
 *     sub_180158540 @ 0x180158540 (sub_180158540.c)
 *     sub_180158560 @ 0x180158560 (sub_180158560.c)
 *     sub_180158580 @ 0x180158580 (sub_180158580.c)
 * Callees:
 *     sub_18012FF40 @ 0x18012FF40 (sub_18012FF40.c)
 */

__int64 __fastcall sub_180154FB0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18012FF40((__int64)&NInput_dll_import_table, v4);
  return v5(a1, a2, a3, a4);
}
