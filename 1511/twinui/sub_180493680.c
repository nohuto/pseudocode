/*
 * XREFs of sub_180493680 @ 0x180493680
 * Callers:
 *     sub_18016CC10 @ 0x18016CC10 (sub_18016CC10.c)
 * Callees:
 *     sub_18049356C @ 0x18049356C (sub_18049356C.c)
 */

void *__fastcall sub_180493680(void *a1, char a2)
{
  sub_18049356C((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
