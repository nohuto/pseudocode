/*
 * XREFs of sub_1800436E0 @ 0x1800436E0
 * Callers:
 *     sub_180010710 @ 0x180010710 (sub_180010710.c)
 * Callees:
 *     sub_1800437A0 @ 0x1800437A0 (sub_1800437A0.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 */

_QWORD *__fastcall sub_1800436E0(_QWORD *a1, char a2)
{
  *a1 = &off_1805FE008;
  a1[1] = off_1805FDFE8;
  a1[2] = off_1805FDFC8;
  a1[3] = off_1805FDFA0;
  a1[13] = off_1805FDF78;
  *((_DWORD *)a1 + 31) = -1073741823;
  sub_1800B27BC(a1 + 14);
  sub_1800437A0(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
