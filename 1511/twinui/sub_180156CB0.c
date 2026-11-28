/*
 * XREFs of sub_180156CB0 @ 0x180156CB0
 * Callers:
 *     sub_180156C90 @ 0x180156C90 (sub_180156C90.c)
 *     sub_180156E00 @ 0x180156E00 (sub_180156E00.c)
 *     sub_180156E20 @ 0x180156E20 (sub_180156E20.c)
 *     sub_180157200 @ 0x180157200 (sub_180157200.c)
 * Callees:
 *     sub_18012FF40 @ 0x18012FF40 (sub_18012FF40.c)
 */

__int64 __fastcall sub_180156CB0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18012FF40((__int64)&dword_180741C58, v4);
  return v5(a1, a2, a3, a4);
}
