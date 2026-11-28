/*
 * XREFs of sub_1804C1A80 @ 0x1804C1A80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804C1A80(__int64 a1, __int64 a2, char a3, __int64 a4, int a5, _QWORD *a6)
{
  *a6 = -1LL;
  if ( (a3 & 1) == 0 && ((a3 & 0xC) == 0xC || (a3 & 0xE) == 0xE) )
    *a6 = a2;
  return 0LL;
}
