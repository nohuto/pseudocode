/*
 * XREFs of sub_180494168 @ 0x180494168
 * Callers:
 *     sub_180494144 @ 0x180494144 (sub_180494144.c)
 *     sub_180494620 @ 0x180494620 (sub_180494620.c)
 * Callees:
 *     <none>
 */

void **__fastcall sub_180494168(void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  *a1 = 0LL;
  operator delete(v2);
  operator delete(a1);
  return a1;
}
