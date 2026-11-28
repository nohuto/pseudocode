/*
 * XREFs of sub_1801561A0 @ 0x1801561A0
 * Callers:
 *     sub_180156180 @ 0x180156180 (sub_180156180.c)
 *     sub_180156280 @ 0x180156280 (sub_180156280.c)
 * Callees:
 *     sub_18012FF40 @ 0x18012FF40 (sub_18012FF40.c)
 */

__int64 __fastcall sub_1801561A0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18012FF40((__int64)&dword_180741AF8, v4);
  return v5(a1, a2, a3, a4);
}
