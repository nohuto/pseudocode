/*
 * XREFs of sub_180494A7C @ 0x180494A7C
 * Callers:
 *     sub_18016CDE0 @ 0x18016CDE0 (sub_18016CDE0.c)
 * Callees:
 *     sub_18049497C @ 0x18049497C (sub_18049497C.c)
 */

void *__fastcall sub_180494A7C(void *a1, char a2)
{
  sub_18049497C((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
