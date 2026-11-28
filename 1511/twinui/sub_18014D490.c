/*
 * XREFs of sub_18014D490 @ 0x18014D490
 * Callers:
 *     sub_18014D470 @ 0x18014D470 (sub_18014D470.c)
 *     sub_18014D510 @ 0x18014D510 (sub_18014D510.c)
 *     sub_18014D530 @ 0x18014D530 (sub_18014D530.c)
 *     sub_18014D550 @ 0x18014D550 (sub_18014D550.c)
 *     sub_18014D570 @ 0x18014D570 (sub_18014D570.c)
 *     sub_18014D590 @ 0x18014D590 (sub_18014D590.c)
 * Callees:
 *     sub_18012FF40 @ 0x18012FF40 (sub_18012FF40.c)
 */

__int64 __fastcall sub_18014D490(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18012FF40(
                                                                     (__int64)&UIAutomationCore_DLL_import_table,
                                                                     v4);
  return v5(a1, a2, a3, a4);
}
