/*
 * XREFs of sub_180274EB0 @ 0x180274EB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180274DCC @ 0x180274DCC (sub_180274DCC.c)
 */

__int64 __fastcall sub_180274EB0(__int64 a1, char a2)
{
  sub_180274DCC((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
