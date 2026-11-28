/*
 * XREFs of sub_180155890 @ 0x180155890
 * Callers:
 *     sub_180155870 @ 0x180155870 (sub_180155870.c)
 *     sub_180155910 @ 0x180155910 (sub_180155910.c)
 *     sub_180155930 @ 0x180155930 (sub_180155930.c)
 * Callees:
 *     sub_18012FF40 @ 0x18012FF40 (sub_18012FF40.c)
 */

__int64 __fastcall sub_180155890(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18012FF40(
                                                                     (__int64)&VAULTCLI_dll_import_table,
                                                                     v4);
  return v5(a1, a2, a3, a4);
}
