/*
 * XREFs of sub_180469C50 @ 0x180469C50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180469C50(__int64 a1, _DWORD *a2)
{
  *a2 = 4;
  if ( *(_DWORD *)(a1 + 40) == 1 )
  {
    *a2 = (*(_BYTE *)(a1 + 44) & 0x10) != 0 ? 6 : 3;
  }
  else if ( *(_DWORD *)(a1 + 40) == 2 )
  {
    *a2 = 5;
  }
  else
  {
    *a2 = 4;
  }
  return 0LL;
}
