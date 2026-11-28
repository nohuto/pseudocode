/*
 * XREFs of sub_18033FD40 @ 0x18033FD40
 * Callers:
 *     <none>
 * Callees:
 *     sub_18033FA9C @ 0x18033FA9C (sub_18033FA9C.c)
 */

void *__fastcall sub_18033FD40(void *a1, char a2)
{
  sub_18033FA9C((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
