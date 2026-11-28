/*
 * XREFs of sub_180157EA0 @ 0x180157EA0
 * Callers:
 *     sub_180157E80 @ 0x180157E80 (sub_180157E80.c)
 * Callees:
 *     sub_18012FF40 @ 0x18012FF40 (sub_18012FF40.c)
 */

__int64 __fastcall sub_180157EA0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18012FF40((__int64)&dword_180741DD8, v4);
  return v5(a1, a2, a3, a4);
}
