/*
 * XREFs of sub_18014CC90 @ 0x18014CC90
 * Callers:
 *     sub_18014CC70 @ 0x18014CC70 (sub_18014CC70.c)
 *     sub_18014CD10 @ 0x18014CD10 (sub_18014CD10.c)
 *     sub_18014CD30 @ 0x18014CD30 (sub_18014CD30.c)
 * Callees:
 *     sub_18012FF40 @ 0x18012FF40 (sub_18012FF40.c)
 */

__int64 __fastcall sub_18014CC90(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18012FF40((__int64)&dword_180741518, v4);
  return v5(a1, a2, a3, a4);
}
