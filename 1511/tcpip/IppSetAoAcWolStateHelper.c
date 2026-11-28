/*
 * XREFs of IppSetAoAcWolStateHelper @ 0x1C00ACDF0
 * Callers:
 *     IppCreateInterface @ 0x1C00853EC (IppCreateInterface.c)
 *     IppUpdateNetworkCategoryState @ 0x1C00865A4 (IppUpdateNetworkCategoryState.c)
 * Callees:
 *     <none>
 */

char __fastcall IppSetAoAcWolStateHelper(__int64 a1, _BYTE *a2)
{
  char result; // al
  char v5; // al

  result = NetioNcmFastCheckIsAoAcCapable(a1, a2);
  if ( result )
  {
    v5 = *(_BYTE *)(a1 + 412);
    if ( (v5 & 4) == 0 )
    {
      *(_BYTE *)(a1 + 412) = v5 | 4;
      if ( a2 )
        *a2 |= 1u;
    }
    result = *(_BYTE *)(a1 + 412);
    if ( (result & 1) == 0 )
    {
      result |= 1u;
      *(_BYTE *)(a1 + 412) = result;
      if ( a2 )
        *a2 |= 2u;
    }
  }
  return result;
}
