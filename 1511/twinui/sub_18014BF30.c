/*
 * XREFs of sub_18014BF30 @ 0x18014BF30
 * Callers:
 *     sub_18014BF10 @ 0x18014BF10 (sub_18014BF10.c)
 *     sub_18014C860 @ 0x18014C860 (sub_18014C860.c)
 *     sub_180156360 @ 0x180156360 (sub_180156360.c)
 * Callees:
 *     sub_18012FF40 @ 0x18012FF40 (sub_18012FF40.c)
 */

__int64 __fastcall sub_18014BF30(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18012FF40((__int64)&dword_180741398, v4);
  return v5(a1, a2, a3, a4);
}
