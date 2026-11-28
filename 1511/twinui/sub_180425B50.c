/*
 * XREFs of sub_180425B50 @ 0x180425B50
 * Callers:
 *     <none>
 * Callees:
 *     sub_18042FB00 @ 0x18042FB00 (sub_18042FB00.c)
 */

void *__fastcall sub_180425B50(void *a1, char a2)
{
  sub_18042FB00();
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
