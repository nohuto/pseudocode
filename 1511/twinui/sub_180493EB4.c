/*
 * XREFs of sub_180493EB4 @ 0x180493EB4
 * Callers:
 *     sub_180026840 @ 0x180026840 (sub_180026840.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_180493EB4(__int64 a1, __int64 a2, __int64 a3)
{
  if ( (*(_DWORD *)(a3 + 4) & **(_DWORD **)a1) != 0 )
    **(_BYTE **)(a1 + 8) = 1;
  return **(_BYTE **)(a1 + 8) == 0;
}
