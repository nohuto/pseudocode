/*
 * XREFs of sub_180156D50 @ 0x180156D50
 * Callers:
 *     sub_180156D30 @ 0x180156D30 (sub_180156D30.c)
 *     sub_180156DD0 @ 0x180156DD0 (sub_180156DD0.c)
 *     sub_180156E40 @ 0x180156E40 (sub_180156E40.c)
 *     sub_180156E60 @ 0x180156E60 (sub_180156E60.c)
 *     sub_1801571A0 @ 0x1801571A0 (sub_1801571A0.c)
 *     sub_1801571C0 @ 0x1801571C0 (sub_1801571C0.c)
 *     sub_1801571E0 @ 0x1801571E0 (sub_1801571E0.c)
 * Callees:
 *     sub_18012FF40 @ 0x18012FF40 (sub_18012FF40.c)
 */

__int64 __fastcall sub_180156D50(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18012FF40((__int64)&dword_180741C78, v4);
  return v5(a1, a2, a3, a4);
}
