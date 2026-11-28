/*
 * XREFs of sub_1803C8A20 @ 0x1803C8A20
 * Callers:
 *     <none>
 * Callees:
 *     sub_18005BCE0 @ 0x18005BCE0 (sub_18005BCE0.c)
 *     sub_1800CBDF4 @ 0x1800CBDF4 (sub_1800CBDF4.c)
 */

_QWORD *__fastcall sub_1803C8A20(_QWORD *a1, char a2)
{
  __int64 v4; // rcx

  v4 = a1[9];
  if ( v4 )
  {
    a1[9] = 0LL;
    sub_18005BCE0(v4);
  }
  sub_1800CBDF4((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
