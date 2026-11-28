/*
 * XREFs of sub_180156090 @ 0x180156090
 * Callers:
 *     sub_180156070 @ 0x180156070 (sub_180156070.c)
 *     sub_180156110 @ 0x180156110 (sub_180156110.c)
 * Callees:
 *     sub_18012FF40 @ 0x18012FF40 (sub_18012FF40.c)
 */

__int64 __fastcall sub_180156090(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18012FF40((__int64)&dword_180741AD8, v4);
  return v5(a1, a2, a3, a4);
}
