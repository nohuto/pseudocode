/*
 * XREFs of SetEndpointStateful @ 0x1C0081970
 * Callers:
 *     WfpAlepAuthorizeAccept @ 0x1C0080E58 (WfpAlepAuthorizeAccept.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SetEndpointStateful(__int64 a1, char a2)
{
  __int64 result; // rax

  result = *(unsigned int *)(a1 + 32);
  if ( a2 )
  {
    if ( (result & 0x40) == 0 )
      _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x40u);
  }
  else if ( (result & 0x40) != 0 )
  {
    _InterlockedAnd((volatile signed __int32 *)(a1 + 32), 0xFFFFFFBF);
  }
  return result;
}
