/*
 * XREFs of IppSetAoAcWolStateHelper @ 0x1C00AAAFC
 * Callers:
 *     IppCreateInterface @ 0x1C00A0B38 (IppCreateInterface.c)
 *     IppUpdateNetworkCategoryState @ 0x1C00A71CC (IppUpdateNetworkCategoryState.c)
 * Callees:
 *     <none>
 */

char __fastcall IppSetAoAcWolStateHelper(__int64 a1, _BYTE *a2, __int64 a3, __int64 a4)
{
  char result; // al
  char v7; // al

  result = NetioNcmFastCheckIsAoAcCapable(a1, a2, a3, a4);
  if ( result )
  {
    v7 = *(_BYTE *)(a1 + 420);
    if ( (v7 & 4) == 0 )
    {
      *(_BYTE *)(a1 + 420) = v7 | 4;
      if ( a2 )
        *a2 |= 1u;
    }
    result = *(_BYTE *)(a1 + 420);
    if ( (result & 1) == 0 )
    {
      result |= 1u;
      *(_BYTE *)(a1 + 420) = result;
      if ( a2 )
        *a2 |= 2u;
    }
  }
  return result;
}
