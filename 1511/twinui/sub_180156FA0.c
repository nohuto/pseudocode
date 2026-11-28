/*
 * XREFs of sub_180156FA0 @ 0x180156FA0
 * Callers:
 *     sub_180156F80 @ 0x180156F80 (sub_180156F80.c)
 *     sub_180157020 @ 0x180157020 (sub_180157020.c)
 *     sub_1801570E0 @ 0x1801570E0 (sub_1801570E0.c)
 *     sub_180157100 @ 0x180157100 (sub_180157100.c)
 *     sub_180157120 @ 0x180157120 (sub_180157120.c)
 *     sub_180157140 @ 0x180157140 (sub_180157140.c)
 *     sub_180157220 @ 0x180157220 (sub_180157220.c)
 *     sub_180157240 @ 0x180157240 (sub_180157240.c)
 * Callees:
 *     sub_18012FF40 @ 0x18012FF40 (sub_18012FF40.c)
 */

__int64 __fastcall sub_180156FA0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18012FF40((__int64)&dword_180741CB8, v4);
  return v5(a1, a2, a3, a4);
}
