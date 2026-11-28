/*
 * XREFs of sub_180157D80 @ 0x180157D80
 * Callers:
 *     sub_180157D60 @ 0x180157D60 (sub_180157D60.c)
 *     sub_180157E00 @ 0x180157E00 (sub_180157E00.c)
 *     sub_180157E20 @ 0x180157E20 (sub_180157E20.c)
 *     sub_180157E40 @ 0x180157E40 (sub_180157E40.c)
 *     sub_180157E60 @ 0x180157E60 (sub_180157E60.c)
 * Callees:
 *     sub_18012FF40 @ 0x18012FF40 (sub_18012FF40.c)
 */

__int64 __fastcall sub_180157D80(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18012FF40((__int64)&dword_180741DB8, v4);
  return v5(a1, a2, a3, a4);
}
