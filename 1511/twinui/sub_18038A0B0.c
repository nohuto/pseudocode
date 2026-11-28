/*
 * XREFs of sub_18038A0B0 @ 0x18038A0B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800D9E60 @ 0x1800D9E60 (sub_1800D9E60.c)
 */

_QWORD *__fastcall sub_18038A0B0(_QWORD *a1, char a2)
{
  *a1 = &off_18067C960;
  a1[1] = off_18067CA38;
  sub_1800D9E60(a1 + 15);
  sub_180008184(a1 + 14);
  sub_1800C57DC((__int64)(a1 + 11));
  sub_1800C57DC((__int64)(a1 + 8));
  sub_1800C57DC((__int64)(a1 + 5));
  *((_DWORD *)a1 + 9) = -1073741823;
  sub_1800CA7D0(a1 + 3);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
