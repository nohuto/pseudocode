/*
 * XREFs of sub_180157320 @ 0x180157320
 * Callers:
 *     sub_180157300 @ 0x180157300 (sub_180157300.c)
 *     sub_1801573C0 @ 0x1801573C0 (sub_1801573C0.c)
 * Callees:
 *     sub_18012FF40 @ 0x18012FF40 (sub_18012FF40.c)
 */

__int64 __fastcall sub_180157320(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18012FF40((__int64)&dword_180741CF8, v4);
  return v5(a1, a2, a3, a4);
}
