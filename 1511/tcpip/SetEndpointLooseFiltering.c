/*
 * XREFs of SetEndpointLooseFiltering @ 0x1C007CC08
 * Callers:
 *     WfpAlepAuthorizeReceive @ 0x1C000DD40 (WfpAlepAuthorizeReceive.c)
 *     WfpAlepAuthorizeSend @ 0x1C00198B4 (WfpAlepAuthorizeSend.c)
 *     WfpAlepEndpointCleanupWorkQueueRoutine @ 0x1C00A6830 (WfpAlepEndpointCleanupWorkQueueRoutine.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SetEndpointLooseFiltering(__int64 a1, char a2)
{
  __int64 result; // rax

  result = *(unsigned int *)(a1 + 32);
  if ( a2 )
  {
    if ( (result & 0x80u) == 0LL )
      _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x80u);
  }
  else if ( (result & 0x80u) != 0LL )
  {
    _InterlockedAnd((volatile signed __int32 *)(a1 + 32), 0xFFFFFF7F);
  }
  return result;
}
