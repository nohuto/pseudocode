/*
 * XREFs of sub_18014B2B0 @ 0x18014B2B0
 * Callers:
 *     sub_18014B290 @ 0x18014B290 (sub_18014B290.c)
 *     sub_18014B340 @ 0x18014B340 (sub_18014B340.c)
 *     sub_18014BD40 @ 0x18014BD40 (sub_18014BD40.c)
 *     sub_18014BD60 @ 0x18014BD60 (sub_18014BD60.c)
 *     sub_18014BD80 @ 0x18014BD80 (sub_18014BD80.c)
 *     sub_18014BDA0 @ 0x18014BDA0 (sub_18014BDA0.c)
 *     sub_18014BE00 @ 0x18014BE00 (sub_18014BE00.c)
 *     sub_18014BE40 @ 0x18014BE40 (sub_18014BE40.c)
 * Callees:
 *     sub_18012FF40 @ 0x18012FF40 (sub_18012FF40.c)
 */

__int64 __fastcall sub_18014B2B0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18012FF40((__int64)&dword_180741338, v4);
  return v5(a1, a2, a3, a4);
}
