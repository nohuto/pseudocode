/*
 * XREFs of sub_180537620 @ 0x180537620
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 */

_QWORD *__fastcall sub_180537620(_QWORD *a1, char a2)
{
  *a1 = &off_18069F1B0;
  a1[1] = off_18069F168;
  a1[2] = off_18069F148;
  a1[3] = off_18069F120;
  sub_1800C57DC((__int64)(a1 + 9));
  sub_180008184(a1 + 8);
  *((_DWORD *)a1 + 9) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
