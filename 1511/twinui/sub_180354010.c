/*
 * XREFs of sub_180354010 @ 0x180354010
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 */

_QWORD *__fastcall sub_180354010(_QWORD *a1, char a2)
{
  void *v4; // rcx

  *a1 = off_180677D00;
  v4 = (void *)a1[2];
  if ( v4 )
  {
    CloseHandle(v4);
    a1[2] = 0LL;
  }
  sub_1800C57DC((__int64)(a1 + 9));
  sub_1800C57DC((__int64)(a1 + 6));
  sub_1800C57DC((__int64)(a1 + 3));
  *((_DWORD *)a1 + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
