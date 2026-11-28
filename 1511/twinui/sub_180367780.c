/*
 * XREFs of sub_180367780 @ 0x180367780
 * Callers:
 *     <none>
 * Callees:
 *     sub_18036742C @ 0x18036742C (sub_18036742C.c)
 */

_QWORD *__fastcall sub_180367780(_QWORD *a1, char a2)
{
  sub_18036742C(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
