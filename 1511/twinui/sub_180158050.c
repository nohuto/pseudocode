/*
 * XREFs of sub_180158050 @ 0x180158050
 * Callers:
 *     sub_180158030 @ 0x180158030 (sub_180158030.c)
 *     sub_1801580D0 @ 0x1801580D0 (sub_1801580D0.c)
 *     sub_1801580F0 @ 0x1801580F0 (sub_1801580F0.c)
 * Callees:
 *     sub_18012FF40 @ 0x18012FF40 (sub_18012FF40.c)
 */

__int64 __fastcall sub_180158050(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18012FF40((__int64)&elscore_dll_import_table, v4);
  return v5(a1, a2, a3, a4);
}
