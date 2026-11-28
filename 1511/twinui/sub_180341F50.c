/*
 * XREFs of sub_180341F50 @ 0x180341F50
 * Callers:
 *     <none>
 * Callees:
 *     sub_180341DCC @ 0x180341DCC (sub_180341DCC.c)
 */

void *__fastcall sub_180341F50(void *a1, char a2)
{
  sub_180341DCC((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
