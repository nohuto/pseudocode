/*
 * XREFs of sub_18048B3D0 @ 0x18048B3D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 */

void *__fastcall sub_18048B3D0(void *a1, char a2)
{
  *(_QWORD *)a1 = off_180695000;
  *((_QWORD *)a1 + 2) = off_180694FB0;
  *((_QWORD *)a1 + 3) = off_180694FE0;
  *((_QWORD *)a1 + 5) = off_1806950B0;
  sub_180008184((__int64 *)a1 + 8);
  sub_180008184((__int64 *)a1 + 7);
  *((_DWORD *)a1 + 9) = -1073741823;
  sub_1800B27BC((volatile signed __int32 **)a1 + 1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
