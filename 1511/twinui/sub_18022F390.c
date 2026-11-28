/*
 * XREFs of sub_18022F390 @ 0x18022F390
 * Callers:
 *     <none>
 * Callees:
 *     sub_18022F328 @ 0x18022F328 (sub_18022F328.c)
 */

void *__fastcall sub_18022F390(void *a1, char a2)
{
  sub_18022F328((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
