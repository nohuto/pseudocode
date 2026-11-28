/*
 * XREFs of sub_180157060 @ 0x180157060
 * Callers:
 *     sub_180157040 @ 0x180157040 (sub_180157040.c)
 *     sub_180157160 @ 0x180157160 (sub_180157160.c)
 *     sub_180157260 @ 0x180157260 (sub_180157260.c)
 *     sub_180157280 @ 0x180157280 (sub_180157280.c)
 *     sub_1801572A0 @ 0x1801572A0 (sub_1801572A0.c)
 *     sub_1801572C0 @ 0x1801572C0 (sub_1801572C0.c)
 *     sub_1801572E0 @ 0x1801572E0 (sub_1801572E0.c)
 *     sub_1801573A0 @ 0x1801573A0 (sub_1801573A0.c)
 *     sub_1801573E0 @ 0x1801573E0 (sub_1801573E0.c)
 * Callees:
 *     sub_18012FF40 @ 0x18012FF40 (sub_18012FF40.c)
 */

__int64 __fastcall sub_180157060(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_18012FF40((__int64)&dword_180741CD8, v4);
  return v5(a1, a2, a3, a4);
}
