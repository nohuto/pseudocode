/*
 * XREFs of sub_18044DC30 @ 0x18044DC30
 * Callers:
 *     <none>
 * Callees:
 *     sub_18044D8A0 @ 0x18044D8A0 (sub_18044D8A0.c)
 */

void *__fastcall sub_18044DC30(void *a1, char a2)
{
  sub_18044D8A0((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
