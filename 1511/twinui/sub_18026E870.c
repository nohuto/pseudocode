/*
 * XREFs of sub_18026E870 @ 0x18026E870
 * Callers:
 *     <none>
 * Callees:
 *     sub_18026DC28 @ 0x18026DC28 (sub_18026DC28.c)
 */

void *__fastcall sub_18026E870(void *a1, char a2)
{
  sub_18026DC28((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
