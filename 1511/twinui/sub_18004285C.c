/*
 * XREFs of sub_18004285C @ 0x18004285C
 * Callers:
 *     sub_180042670 @ 0x180042670 (sub_180042670.c)
 *     sub_1800427C4 @ 0x1800427C4 (sub_1800427C4.c)
 *     sub_1800EDCD0 @ 0x1800EDCD0 (sub_1800EDCD0.c)
 *     sub_1800EE320 @ 0x1800EE320 (sub_1800EE320.c)
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_1800F2190 @ 0x1800F2190 (sub_1800F2190.c)
 *     sub_180132824 @ 0x180132824 (sub_180132824.c)
 * Callees:
 *     sub_18013290C @ 0x18013290C (sub_18013290C.c)
 */

char *__fastcall sub_18004285C(char *a1)
{
  sub_18013290C(a1 + 16);
  operator delete(a1);
  return a1;
}
