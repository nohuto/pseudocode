/*
 * XREFs of sub_18049F530 @ 0x18049F530
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18041A374 @ 0x18041A374 (sub_18041A374.c)
 */

_QWORD *__fastcall sub_18049F530(_QWORD *a1, char a2)
{
  *a1 = &off_180695DE0;
  a1[1] = off_180695E30;
  sub_18041A374((int (__fastcall ***)(_QWORD, _DWORD *, __int64 *))a1[3]);
  sub_180008184(a1 + 3);
  *((_DWORD *)a1 + 5) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
