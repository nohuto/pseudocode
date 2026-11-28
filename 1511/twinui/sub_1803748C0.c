/*
 * XREFs of sub_1803748C0 @ 0x1803748C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18037481C @ 0x18037481C (sub_18037481C.c)
 */

_QWORD *__fastcall sub_1803748C0(_QWORD *a1, char a2)
{
  sub_18037481C(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
