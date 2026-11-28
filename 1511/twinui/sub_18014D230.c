/*
 * XREFs of sub_18014D230 @ 0x18014D230
 * Callers:
 *     sub_18014D210 @ 0x18014D210 (sub_18014D210.c)
 *     sub_18014D2B0 @ 0x18014D2B0 (sub_18014D2B0.c)
 *     sub_18014D2D0 @ 0x18014D2D0 (sub_18014D2D0.c)
 *     sub_18014D2F0 @ 0x18014D2F0 (sub_18014D2F0.c)
 *     sub_18014D310 @ 0x18014D310 (sub_18014D310.c)
 * Callees:
 *     sub_18012FF40 @ 0x18012FF40 (sub_18012FF40.c)
 */

__int64 __fastcall sub_18014D230(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18012FF40(
                                                                     (__int64)&POWRPROF_dll_import_table,
                                                                     v4);
  return v5(a1, a2, a3, a4);
}
