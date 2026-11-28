/*
 * XREFs of sub_18038C480 @ 0x18038C480
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800D9E60 @ 0x1800D9E60 (sub_1800D9E60.c)
 */

_QWORD *__fastcall sub_18038C480(_QWORD *a1, char a2)
{
  void *v4; // rcx

  *a1 = &off_18067C9F0;
  a1[1] = off_18067CA38;
  sub_180008184(a1 + 12);
  v4 = (void *)a1[7];
  if ( v4 )
  {
    CoTaskMemFree(v4);
    a1[7] = 0LL;
  }
  a1[8] = 0LL;
  a1[10] = 0LL;
  sub_1800D9E60(a1 + 5);
  *((_DWORD *)a1 + 9) = -1073741823;
  sub_1800CA7D0(a1 + 3);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
