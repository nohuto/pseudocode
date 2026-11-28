/*
 * XREFs of sub_1805A66B0 @ 0x1805A66B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_180311CE4 @ 0x180311CE4 (sub_180311CE4.c)
 */

_QWORD *__fastcall sub_1805A66B0(_QWORD *a1, char a2)
{
  void *v4; // rcx

  v4 = (void *)a1[37];
  if ( v4 )
  {
    CoTaskMemFree(v4);
    a1[37] = 0LL;
  }
  a1[38] = 0LL;
  a1[40] = 0LL;
  sub_1801E312C((__int64)(a1 + 31));
  sub_180311CE4((__int64)(a1 + 25));
  sub_180008184(a1 + 21);
  sub_1801E312C((__int64)(a1 + 17));
  *((_DWORD *)a1 + 9) = -1073741823;
  *a1 = off_18061D508;
  *((_DWORD *)a1 + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
