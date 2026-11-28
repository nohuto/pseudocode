/*
 * XREFs of sub_1803FAD80 @ 0x1803FAD80
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1803FAE64 @ 0x1803FAE64 (sub_1803FAE64.c)
 */

void *__fastcall sub_1803FAD80(void *a1, char a2)
{
  bool v2; // zf

  v2 = *((_BYTE *)a1 + 16) == 0;
  *(_QWORD *)a1 = off_1806833E0;
  if ( !v2 )
  {
    *((_BYTE *)a1 + 16) = 0;
    sub_1803FAE64(*((_QWORD *)a1 + 3));
  }
  sub_1800CE624((__int64 *)a1 + 4);
  sub_180008184((__int64 *)a1 + 3);
  *((_DWORD *)a1 + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
