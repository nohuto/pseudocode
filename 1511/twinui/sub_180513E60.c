/*
 * XREFs of sub_180513E60 @ 0x180513E60
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 */

_QWORD *__fastcall sub_180513E60(_QWORD *a1, char a2)
{
  *a1 = off_18069D3D0;
  a1[2] = &off_180683048;
  sub_180008184(a1 + 4);
  *((_DWORD *)a1 + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
