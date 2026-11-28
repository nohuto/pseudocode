/*
 * XREFs of sub_1802CF618 @ 0x1802CF618
 * Callers:
 *     sub_1800DF560 @ 0x1800DF560 (sub_1800DF560.c)
 *     sub_1800DFC10 @ 0x1800DFC10 (sub_1800DFC10.c)
 *     sub_1800E0090 @ 0x1800E0090 (sub_1800E0090.c)
 *     sub_180127EFC @ 0x180127EFC (sub_180127EFC.c)
 *     sub_180499314 @ 0x180499314 (sub_180499314.c)
 *     sub_1804EBB0C @ 0x1804EBB0C (sub_1804EBB0C.c)
 * Callees:
 *     sub_18005B7CC @ 0x18005B7CC (sub_18005B7CC.c)
 */

__int64 sub_1802CF618(int a1, int a2, int a3, int a4, const char *a5, ...)
{
  int v6; // [rsp+20h] [rbp-38h]
  __int64 retaddr; // [rsp+58h] [rbp+0h]
  va_list va; // [rsp+88h] [rbp+30h] BYREF

  va_start(va, a5);
  return sub_18005B7CC(a1, a2, a3, a4, v6, retaddr, 1, a4, (__int64)a5, (__int64)va);
}
