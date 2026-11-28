/*
 * XREFs of sub_180156770 @ 0x180156770
 * Callers:
 *     sub_180156750 @ 0x180156750 (sub_180156750.c)
 *     sub_1801567F0 @ 0x1801567F0 (sub_1801567F0.c)
 *     sub_180156810 @ 0x180156810 (sub_180156810.c)
 *     sub_180156830 @ 0x180156830 (sub_180156830.c)
 * Callees:
 *     sub_18012FF40 @ 0x18012FF40 (sub_18012FF40.c)
 */

__int64 __fastcall sub_180156770(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18012FF40((__int64)&dword_180741B98, v4);
  return v5(a1, a2, a3, a4);
}
