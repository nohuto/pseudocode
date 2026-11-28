/*
 * XREFs of sub_18020A7C8 @ 0x18020A7C8
 * Callers:
 *     sub_180210424 @ 0x180210424 (sub_180210424.c)
 *     sub_18051CE60 @ 0x18051CE60 (sub_18051CE60.c)
 * Callees:
 *     sub_180142FFC @ 0x180142FFC (sub_180142FFC.c)
 */

void **__fastcall sub_18020A7C8(void **a1, void **a2)
{
  void *v2; // rbx

  v2 = *a2;
  *a2 = 0LL;
  sub_180142FFC(a1);
  *a1 = v2;
  return a1;
}
