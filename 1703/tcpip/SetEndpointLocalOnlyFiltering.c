/*
 * XREFs of SetEndpointLocalOnlyFiltering @ 0x1C007F19C
 * Callers:
 *     WfpAlepAuthorizeSend @ 0x1C000E9E0 (WfpAlepAuthorizeSend.c)
 *     WfpAlepAuthorizeReceive @ 0x1C005B490 (WfpAlepAuthorizeReceive.c)
 * Callees:
 *     <none>
 */

void __fastcall SetEndpointLocalOnlyFiltering(__int64 a1, char a2)
{
  if ( a2 )
  {
    if ( (*(_DWORD *)(a1 + 36) & 0x40000) == 0 )
      _InterlockedOr((volatile signed __int32 *)(a1 + 36), 0x40000u);
  }
  else if ( (*(_DWORD *)(a1 + 36) & 0x40000) != 0 )
  {
    _InterlockedAnd((volatile signed __int32 *)(a1 + 36), 0xFFFBFFFF);
  }
}
