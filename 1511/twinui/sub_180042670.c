/*
 * XREFs of sub_180042670 @ 0x180042670
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004285C @ 0x18004285C (sub_18004285C.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 */

_QWORD *__fastcall sub_180042670(_QWORD *a1, char a2)
{
  *a1 = off_1805FDA48;
  if ( a1[3] )
  {
    sub_18004285C();
    a1[3] = 0LL;
  }
  sub_1800B27BC(a1 + 4);
  *((_DWORD *)a1 + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
