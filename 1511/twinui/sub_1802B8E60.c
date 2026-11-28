/*
 * XREFs of sub_1802B8E60 @ 0x1802B8E60
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802B8E0C @ 0x1802B8E0C (sub_1802B8E0C.c)
 */

_BYTE *__fastcall sub_1802B8E60(_BYTE *a1, char a2)
{
  bool v2; // zf

  v2 = a1[40] == 0;
  *(_QWORD *)a1 = &off_180613368;
  *((_QWORD *)a1 + 4) = off_180613348;
  if ( !v2 )
  {
    UnInitThread();
    UnInitProcessPriv(&_ImageBase);
    a1[40] = 0;
  }
  sub_1802B8E0C((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
