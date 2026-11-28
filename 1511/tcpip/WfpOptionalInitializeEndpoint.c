/*
 * XREFs of WfpOptionalInitializeEndpoint @ 0x1C0057FD0
 * Callers:
 *     InetInspectReceive @ 0x1C00547C8 (InetInspectReceive.c)
 *     TcpInspectFin @ 0x1C0057FEC (TcpInspectFin.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x1C00079C0 (InitializeEndpointContextFromParentContext.c)
 */

__int64 __fastcall WfpOptionalInitializeEndpoint(__int64 a1)
{
  unsigned int v1; // edx

  v1 = 0;
  if ( (*(_DWORD *)(a1 + 32) & 0x200) == 0 )
    return (unsigned int)InitializeEndpointContextFromParentContext(a1);
  return v1;
}
