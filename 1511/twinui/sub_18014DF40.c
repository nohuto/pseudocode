/*
 * XREFs of sub_18014DF40 @ 0x18014DF40
 * Callers:
 *     sub_18014DF20 @ 0x18014DF20 (sub_18014DF20.c)
 *     sub_18014DFC0 @ 0x18014DFC0 (sub_18014DFC0.c)
 *     sub_18014DFE0 @ 0x18014DFE0 (sub_18014DFE0.c)
 *     sub_18014E000 @ 0x18014E000 (sub_18014E000.c)
 *     sub_18014E020 @ 0x18014E020 (sub_18014E020.c)
 *     sub_18014E040 @ 0x18014E040 (sub_18014E040.c)
 *     sub_18014E060 @ 0x18014E060 (sub_18014E060.c)
 * Callees:
 *     sub_18012FF40 @ 0x18012FF40 (sub_18012FF40.c)
 */

__int64 __fastcall sub_18014DF40(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18012FF40((__int64)&urlmon_dll_import_table, v4);
  return v5(a1, a2, a3, a4);
}
