/*
 * XREFs of sub_180306560 @ 0x180306560
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1802ED758 @ 0x1802ED758 (sub_1802ED758.c)
 */

void *__fastcall sub_180306560(void *a1, char a2)
{
  *(_QWORD *)a1 = &off_1806737B0;
  *((_QWORD *)a1 + 1) = off_180673730;
  sub_1802ED758((_QWORD *)a1 + 8);
  sub_180008184((__int64 *)a1 + 5);
  sub_180008184((__int64 *)a1 + 4);
  *((_DWORD *)a1 + 7) = -1073741823;
  sub_1800B27BC((volatile signed __int32 **)a1 + 2);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
