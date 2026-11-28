/*
 * XREFs of sub_18014D050 @ 0x18014D050
 * Callers:
 *     sub_18014D030 @ 0x18014D030 (sub_18014D030.c)
 *     sub_18014D0D0 @ 0x18014D0D0 (sub_18014D0D0.c)
 *     sub_18014D0F0 @ 0x18014D0F0 (sub_18014D0F0.c)
 *     sub_18014D110 @ 0x18014D110 (sub_18014D110.c)
 *     sub_18014D130 @ 0x18014D130 (sub_18014D130.c)
 *     sub_18014D150 @ 0x18014D150 (sub_18014D150.c)
 * Callees:
 *     sub_18012FF40 @ 0x18012FF40 (sub_18012FF40.c)
 */

__int64 __fastcall sub_18014D050(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18012FF40((__int64)&MFPlat_DLL_import_table, v4);
  return v5(a1, a2, a3, a4);
}
