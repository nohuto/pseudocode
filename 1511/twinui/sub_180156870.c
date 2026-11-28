/*
 * XREFs of sub_180156870 @ 0x180156870
 * Callers:
 *     sub_180156850 @ 0x180156850 (sub_180156850.c)
 *     sub_1801568F0 @ 0x1801568F0 (sub_1801568F0.c)
 * Callees:
 *     sub_18012FF40 @ 0x18012FF40 (sub_18012FF40.c)
 */

__int64 __fastcall sub_180156870(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18012FF40((__int64)&dword_180741BB8, v4);
  return v5(a1, a2, a3, a4);
}
