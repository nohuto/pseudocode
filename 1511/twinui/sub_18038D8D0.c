/*
 * XREFs of sub_18038D8D0 @ 0x18038D8D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800D9E60 @ 0x1800D9E60 (sub_1800D9E60.c)
 */

_QWORD *__fastcall sub_18038D8D0(_QWORD *a1, char a2)
{
  *a1 = &off_18067CB10;
  a1[1] = off_18067CA38;
  sub_1800C57DC((__int64)(a1 + 7));
  sub_1800D9E60(a1 + 6);
  *((_DWORD *)a1 + 9) = -1073741823;
  sub_1800CA7D0(a1 + 3);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
