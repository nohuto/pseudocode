/*
 * XREFs of sub_1802B8F40 @ 0x1802B8F40
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802B8E0C @ 0x1802B8E0C (sub_1802B8E0C.c)
 */

void *__fastcall sub_1802B8F40(void *a1, char a2)
{
  sub_1802B8E0C((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
