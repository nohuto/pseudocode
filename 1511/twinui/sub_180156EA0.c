/*
 * XREFs of sub_180156EA0 @ 0x180156EA0
 * Callers:
 *     sub_180156E80 @ 0x180156E80 (sub_180156E80.c)
 *     sub_180156F20 @ 0x180156F20 (sub_180156F20.c)
 *     sub_180156F40 @ 0x180156F40 (sub_180156F40.c)
 *     sub_180156F60 @ 0x180156F60 (sub_180156F60.c)
 *     sub_180157180 @ 0x180157180 (sub_180157180.c)
 * Callees:
 *     sub_18012FF40 @ 0x18012FF40 (sub_18012FF40.c)
 */

__int64 __fastcall sub_180156EA0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18012FF40((__int64)&dword_180741C98, v4);
  return v5(a1, a2, a3, a4);
}
