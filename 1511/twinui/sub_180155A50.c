/*
 * XREFs of sub_180155A50 @ 0x180155A50
 * Callers:
 *     sub_180155A30 @ 0x180155A30 (sub_180155A30.c)
 *     sub_180155AD0 @ 0x180155AD0 (sub_180155AD0.c)
 *     sub_180155AF0 @ 0x180155AF0 (sub_180155AF0.c)
 *     sub_180155B10 @ 0x180155B10 (sub_180155B10.c)
 * Callees:
 *     sub_18012FF40 @ 0x18012FF40 (sub_18012FF40.c)
 */

__int64 __fastcall sub_180155A50(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18012FF40(
                                                                     (__int64)&WINTRUST_dll_import_table,
                                                                     v4);
  return v5(a1, a2, a3, a4);
}
