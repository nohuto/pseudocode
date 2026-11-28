/*
 * XREFs of sub_180157840 @ 0x180157840
 * Callers:
 *     sub_180157820 @ 0x180157820 (sub_180157820.c)
 *     sub_1801578C0 @ 0x1801578C0 (sub_1801578C0.c)
 *     sub_1801578E0 @ 0x1801578E0 (sub_1801578E0.c)
 *     sub_180157900 @ 0x180157900 (sub_180157900.c)
 *     sub_180157920 @ 0x180157920 (sub_180157920.c)
 *     sub_180157940 @ 0x180157940 (sub_180157940.c)
 *     sub_180157960 @ 0x180157960 (sub_180157960.c)
 *     sub_180157980 @ 0x180157980 (sub_180157980.c)
 *     sub_1801579A0 @ 0x1801579A0 (sub_1801579A0.c)
 *     sub_1801579C0 @ 0x1801579C0 (sub_1801579C0.c)
 *     sub_1801579E0 @ 0x1801579E0 (sub_1801579E0.c)
 * Callees:
 *     sub_18012FF40 @ 0x18012FF40 (sub_18012FF40.c)
 */

__int64 __fastcall sub_180157840(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18012FF40((__int64)&SHLWAPI_dll_import_table, v4);
  return v5(a1, a2, a3, a4);
}
