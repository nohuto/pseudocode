/*
 * XREFs of sub_18049FC60 @ 0x18049FC60
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 */

_QWORD *__fastcall sub_18049FC60(_QWORD *a1, char a2)
{
  unsigned __int64 v2; // rdi
  _QWORD *v3; // rsi

  v2 = 0LL;
  *a1 = &off_180695EF0;
  v3 = a1 + 9;
  a1[3] = off_180695F40;
  if ( a1[10] )
  {
    do
      CoTaskMemFree(*(LPVOID *)(*v3 + 8 * v2++));
    while ( v2 < v3[1] );
  }
  sub_1801E312C((__int64)v3);
  sub_1801E312C((__int64)v3);
  sub_1800C57DC((__int64)(a1 + 5));
  *((_DWORD *)a1 + 9) = -1073741823;
  sub_1800CA7D0(a1 + 2);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
