/*
 * XREFs of sub_1802B95E0 @ 0x1802B95E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 */

_QWORD *__fastcall sub_1802B95E0(_QWORD *a1, char a2)
{
  void *v4; // rcx

  *a1 = off_18061A830;
  a1[3] = off_18061A7E8;
  v4 = (void *)a1[5];
  if ( v4 )
  {
    CoTaskMemFree(v4);
    a1[5] = 0LL;
  }
  a1[6] = 0LL;
  a1[8] = 0LL;
  *((_DWORD *)a1 + 9) = -1073741823;
  sub_1800CA7D0(a1 + 2);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
