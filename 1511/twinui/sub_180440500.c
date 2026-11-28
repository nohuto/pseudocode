/*
 * XREFs of sub_180440500 @ 0x180440500
 * Callers:
 *     <none>
 * Callees:
 *     sub_18044010C @ 0x18044010C (sub_18044010C.c)
 */

void *__fastcall sub_180440500(void *a1, char a2)
{
  sub_18044010C((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
