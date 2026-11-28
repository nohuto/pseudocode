/*
 * XREFs of sub_1803678C0 @ 0x1803678C0
 * Callers:
 *     sub_18036CC70 @ 0x18036CC70 (sub_18036CC70.c)
 *     sub_18036CD40 @ 0x18036CD40 (sub_18036CD40.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall sub_1803678C0(_DWORD *a1, char a2)
{
  a1[7] = -1073741823;
  *(_QWORD *)a1 = off_18061E020;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
