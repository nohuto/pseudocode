/*
 * XREFs of sub_18014D930 @ 0x18014D930
 * Callers:
 *     sub_18014D910 @ 0x18014D910 (sub_18014D910.c)
 *     sub_18014D9B0 @ 0x18014D9B0 (sub_18014D9B0.c)
 *     sub_18014D9D0 @ 0x18014D9D0 (sub_18014D9D0.c)
 *     sub_18014D9F0 @ 0x18014D9F0 (sub_18014D9F0.c)
 *     sub_18014DA10 @ 0x18014DA10 (sub_18014DA10.c)
 *     sub_18014DA30 @ 0x18014DA30 (sub_18014DA30.c)
 *     sub_18014DA50 @ 0x18014DA50 (sub_18014DA50.c)
 *     sub_18014DA70 @ 0x18014DA70 (sub_18014DA70.c)
 *     sub_18014DA90 @ 0x18014DA90 (sub_18014DA90.c)
 *     sub_18014DAB0 @ 0x18014DAB0 (sub_18014DAB0.c)
 *     sub_18014DAD0 @ 0x18014DAD0 (sub_18014DAD0.c)
 *     sub_18014DAF0 @ 0x18014DAF0 (sub_18014DAF0.c)
 *     sub_18014DB10 @ 0x18014DB10 (sub_18014DB10.c)
 *     sub_18014DB30 @ 0x18014DB30 (sub_18014DB30.c)
 *     sub_18014DB50 @ 0x18014DB50 (sub_18014DB50.c)
 *     sub_18014DB70 @ 0x18014DB70 (sub_18014DB70.c)
 *     sub_18014DB90 @ 0x18014DB90 (sub_18014DB90.c)
 *     sub_18014DBB0 @ 0x18014DBB0 (sub_18014DBB0.c)
 * Callees:
 *     sub_18012FF40 @ 0x18012FF40 (sub_18012FF40.c)
 */

__int64 __fastcall sub_18014D930(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18012FF40((__int64)&WININET_dll_import_table, v4);
  return v5(a1, a2, a3, a4);
}
