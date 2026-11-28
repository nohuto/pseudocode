/*
 * XREFs of sub_18014E0A0 @ 0x18014E0A0
 * Callers:
 *     sub_18014E080 @ 0x18014E080 (sub_18014E080.c)
 *     sub_18014E120 @ 0x18014E120 (sub_18014E120.c)
 *     sub_18014E140 @ 0x18014E140 (sub_18014E140.c)
 *     sub_18014E160 @ 0x18014E160 (sub_18014E160.c)
 *     sub_18014E180 @ 0x18014E180 (sub_18014E180.c)
 *     sub_18014E1A0 @ 0x18014E1A0 (sub_18014E1A0.c)
 *     sub_18014E1C0 @ 0x18014E1C0 (sub_18014E1C0.c)
 *     sub_18014E1E0 @ 0x18014E1E0 (sub_18014E1E0.c)
 *     sub_180154DB0 @ 0x180154DB0 (sub_180154DB0.c)
 *     sub_180154DD0 @ 0x180154DD0 (sub_180154DD0.c)
 *     sub_180158300 @ 0x180158300 (sub_180158300.c)
 * Callees:
 *     sub_18012FF40 @ 0x18012FF40 (sub_18012FF40.c)
 */

__int64 __fastcall sub_18014E0A0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18012FF40(
                                                                     (__int64)&CFGMGR32_dll_import_table,
                                                                     v4);
  return v5(a1, a2, a3, a4);
}
