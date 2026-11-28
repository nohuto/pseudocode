/*
 * XREFs of sub_18026E8B0 @ 0x18026E8B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18026DCBC @ 0x18026DCBC (sub_18026DCBC.c)
 */

_QWORD *__fastcall sub_18026E8B0(_QWORD *a1, char a2)
{
  sub_18026DCBC(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
