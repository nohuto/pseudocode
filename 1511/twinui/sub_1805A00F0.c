/*
 * XREFs of sub_1805A00F0 @ 0x1805A00F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18037984C @ 0x18037984C (sub_18037984C.c)
 *     sub_18037AD0C @ 0x18037AD0C (sub_18037AD0C.c)
 */

_DWORD *__fastcall sub_1805A00F0(_DWORD *a1, char a2)
{
  *(_QWORD *)a1 = off_1806A1250;
  sub_18037AD0C((__int64)(a1 + 4));
  sub_18037984C((__int64)(a1 + 4));
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
