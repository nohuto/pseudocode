/*
 * XREFs of sub_180154E10 @ 0x180154E10
 * Callers:
 *     sub_180154DF0 @ 0x180154DF0 (sub_180154DF0.c)
 *     sub_180154E90 @ 0x180154E90 (sub_180154E90.c)
 *     sub_180154EB0 @ 0x180154EB0 (sub_180154EB0.c)
 *     sub_180154ED0 @ 0x180154ED0 (sub_180154ED0.c)
 * Callees:
 *     sub_18012FF40 @ 0x18012FF40 (sub_18012FF40.c)
 */

__int64 __fastcall sub_180154E10(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18012FF40(
                                                                     (__int64)&SETUPAPI_dll_import_table,
                                                                     v4);
  return v5(a1, a2, a3, a4);
}
