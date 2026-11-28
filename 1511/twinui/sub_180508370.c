/*
 * XREFs of sub_180508370 @ 0x180508370
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801263AC @ 0x1801263AC (sub_1801263AC.c)
 */

__int64 __fastcall sub_180508370(__int64 a1, char a2)
{
  sub_1801263AC((volatile signed __int32 **)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
