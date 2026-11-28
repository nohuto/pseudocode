/*
 * XREFs of sub_180226E40 @ 0x180226E40
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1802298F0 @ 0x1802298F0 (sub_1802298F0.c)
 */

_QWORD *__fastcall sub_180226E40(_QWORD *a1, char a2)
{
  *a1 = &off_180663700;
  a1[1] = off_180663728;
  a1[2] = off_1806636B8;
  sub_1802298F0();
  sub_180008184(a1 + 7);
  *((_DWORD *)a1 + 11) = -1073741823;
  sub_1800CA7D0(a1 + 4);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
