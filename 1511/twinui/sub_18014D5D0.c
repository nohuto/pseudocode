/*
 * XREFs of sub_18014D5D0 @ 0x18014D5D0
 * Callers:
 *     sub_18014D5B0 @ 0x18014D5B0 (sub_18014D5B0.c)
 *     sub_18014D650 @ 0x18014D650 (sub_18014D650.c)
 *     sub_18014D670 @ 0x18014D670 (sub_18014D670.c)
 *     sub_18014D690 @ 0x18014D690 (sub_18014D690.c)
 *     sub_18014D6B0 @ 0x18014D6B0 (sub_18014D6B0.c)
 *     sub_18014D6D0 @ 0x18014D6D0 (sub_18014D6D0.c)
 *     sub_18014D6F0 @ 0x18014D6F0 (sub_18014D6F0.c)
 *     sub_18014D710 @ 0x18014D710 (sub_18014D710.c)
 *     sub_18014D730 @ 0x18014D730 (sub_18014D730.c)
 *     sub_18014D750 @ 0x18014D750 (sub_18014D750.c)
 *     sub_18014D770 @ 0x18014D770 (sub_18014D770.c)
 *     sub_18014D790 @ 0x18014D790 (sub_18014D790.c)
 *     sub_18014D7B0 @ 0x18014D7B0 (sub_18014D7B0.c)
 *     sub_18014D7D0 @ 0x18014D7D0 (sub_18014D7D0.c)
 *     sub_18014D7F0 @ 0x18014D7F0 (sub_18014D7F0.c)
 *     sub_18014D810 @ 0x18014D810 (sub_18014D810.c)
 *     sub_18014D830 @ 0x18014D830 (sub_18014D830.c)
 *     sub_18014D850 @ 0x18014D850 (sub_18014D850.c)
 *     sub_180158230 @ 0x180158230 (sub_180158230.c)
 *     sub_180158250 @ 0x180158250 (sub_180158250.c)
 * Callees:
 *     sub_18012FF40 @ 0x18012FF40 (sub_18012FF40.c)
 */

__int64 __fastcall sub_18014D5D0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18012FF40((__int64)&UxTheme_dll_import_table, v4);
  return v5(a1, a2, a3, a4);
}
