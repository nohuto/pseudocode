/*
 * XREFs of sub_18014C2D0 @ 0x18014C2D0
 * Callers:
 *     sub_18014C2B0 @ 0x18014C2B0 (sub_18014C2B0.c)
 *     sub_18014C350 @ 0x18014C350 (sub_18014C350.c)
 *     sub_18014C370 @ 0x18014C370 (sub_18014C370.c)
 * Callees:
 *     sub_18012FF40 @ 0x18012FF40 (sub_18012FF40.c)
 */

__int64 __fastcall sub_18014C2D0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18012FF40((__int64)&dword_180741418, v4);
  return v5(a1, a2, a3, a4);
}
