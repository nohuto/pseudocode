/*
 * XREFs of SetEndpointLocalOnlyFiltering @ 0x1C00839EC
 * Callers:
 *     WfpAlepAuthorizeReceive @ 0x1C0032770 (WfpAlepAuthorizeReceive.c)
 *     WfpAlepAuthorizeSend @ 0x1C006D3A8 (WfpAlepAuthorizeSend.c)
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
