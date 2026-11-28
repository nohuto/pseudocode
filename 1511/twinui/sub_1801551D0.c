/*
 * XREFs of sub_1801551D0 @ 0x1801551D0
 * Callers:
 *     sub_1801551B0 @ 0x1801551B0 (sub_1801551B0.c)
 *     sub_180155250 @ 0x180155250 (sub_180155250.c)
 *     sub_180155270 @ 0x180155270 (sub_180155270.c)
 * Callees:
 *     sub_18012FF40 @ 0x18012FF40 (sub_18012FF40.c)
 */

__int64 __fastcall sub_1801551D0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18012FF40((__int64)&dword_180741878, v4);
  return v5(a1, a2, a3, a4);
}
