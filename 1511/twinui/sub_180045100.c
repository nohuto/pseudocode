/*
 * XREFs of sub_180045100 @ 0x180045100
 * Callers:
 *     sub_180044DF0 @ 0x180044DF0 (sub_180044DF0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 */

_QWORD *__fastcall sub_180045100(_QWORD *a1, char a2)
{
  void *v4; // rcx

  *a1 = off_1805FE228;
  v4 = (void *)a1[2];
  if ( v4 )
  {
    DwmUnregisterThumbnail(v4);
    a1[2] = 0LL;
  }
  if ( *((int *)a1 + 12) >= 0 )
    SHELL32_901(13LL);
  sub_1800CA7D0(a1 + 5);
  sub_180008184(a1 + 4);
  *((_DWORD *)a1 + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
