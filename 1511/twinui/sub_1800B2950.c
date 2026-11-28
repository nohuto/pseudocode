/*
 * XREFs of sub_1800B2950 @ 0x1800B2950
 * Callers:
 *     sub_1800B8064 @ 0x1800B8064 (sub_1800B8064.c)
 *     sub_1800D4690 @ 0x1800D4690 (sub_1800D4690.c)
 *     sub_1801DEC50 @ 0x1801DEC50 (sub_1801DEC50.c)
 * Callees:
 *     sub_1801231A8 @ 0x1801231A8 (sub_1801231A8.c)
 */

void *__fastcall sub_1800B2950(__int64 a1)
{
  void *v1; // rbx

  v1 = (void *)(a1 - 8);
  sub_1801231A8(a1, 8LL, *(unsigned int *)(a1 - 8), sub_1800B27B0);
  operator delete(v1);
  return v1;
}
