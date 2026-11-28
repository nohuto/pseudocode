/*
 * XREFs of sub_180155750 @ 0x180155750
 * Callers:
 *     sub_180155730 @ 0x180155730 (sub_180155730.c)
 * Callees:
 *     sub_18012FF40 @ 0x18012FF40 (sub_18012FF40.c)
 */

__int64 __fastcall sub_180155750(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18012FF40((__int64)&d3d11_dll_import_table, v4);
  return v5(a1, a2, a3, a4);
}
