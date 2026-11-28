/*
 * XREFs of sub_18025A170 @ 0x18025A170
 * Callers:
 *     <none>
 * Callees:
 *     sub_18025A04C @ 0x18025A04C (sub_18025A04C.c)
 */

void *__fastcall sub_18025A170(void *a1, char a2)
{
  sub_18025A04C((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
