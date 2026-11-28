/*
 * XREFs of sub_18014B1B0 @ 0x18014B1B0
 * Callers:
 *     sub_18014B190 @ 0x18014B190 (sub_18014B190.c)
 *     sub_18014B370 @ 0x18014B370 (sub_18014B370.c)
 *     sub_18014B3B0 @ 0x18014B3B0 (sub_18014B3B0.c)
 *     sub_18014BAD0 @ 0x18014BAD0 (sub_18014BAD0.c)
 *     sub_18014BAF0 @ 0x18014BAF0 (sub_18014BAF0.c)
 *     sub_18014BBC0 @ 0x18014BBC0 (sub_18014BBC0.c)
 *     sub_18014BDE0 @ 0x18014BDE0 (sub_18014BDE0.c)
 *     sub_18014BE20 @ 0x18014BE20 (sub_18014BE20.c)
 *     sub_18014BFB0 @ 0x18014BFB0 (sub_18014BFB0.c)
 *     sub_18014BFE0 @ 0x18014BFE0 (sub_18014BFE0.c)
 *     sub_18014C260 @ 0x18014C260 (sub_18014C260.c)
 *     sub_18014C280 @ 0x18014C280 (sub_18014C280.c)
 *     sub_18014C840 @ 0x18014C840 (sub_18014C840.c)
 * Callees:
 *     sub_18012FF40 @ 0x18012FF40 (sub_18012FF40.c)
 */

__int64 __fastcall sub_18014B1B0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18012FF40((__int64)&dword_180741318, v4);
  return v5(a1, a2, a3, a4);
}
