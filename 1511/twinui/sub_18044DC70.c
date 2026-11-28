/*
 * XREFs of sub_18044DC70 @ 0x18044DC70
 * Callers:
 *     <none>
 * Callees:
 *     sub_18044D8E8 @ 0x18044D8E8 (sub_18044D8E8.c)
 */

void *__fastcall sub_18044DC70(void *a1, char a2)
{
  sub_18044D8E8((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
