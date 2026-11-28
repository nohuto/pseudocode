/*
 * XREFs of sub_180367800 @ 0x180367800
 * Callers:
 *     sub_18036CB10 @ 0x18036CB10 (sub_18036CB10.c)
 *     sub_18036CBC0 @ 0x18036CBC0 (sub_18036CBC0.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall sub_180367800(_DWORD *a1, char a2)
{
  a1[7] = -1073741823;
  *(_QWORD *)a1 = off_18061DF18;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
