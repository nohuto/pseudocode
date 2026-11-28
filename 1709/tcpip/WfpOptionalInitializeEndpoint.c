/*
 * XREFs of WfpOptionalInitializeEndpoint @ 0x1C009FE28
 * Callers:
 *     TcpInspectFin @ 0x1C0003B20 (TcpInspectFin.c)
 *     InetInspectReceive @ 0x1C009FD60 (InetInspectReceive.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x1C0088304 (InitializeEndpointContextFromParentContext.c)
 */

__int64 __fastcall WfpOptionalInitializeEndpoint(__int64 a1)
{
  unsigned int v1; // edx

  v1 = 0;
  if ( (*(_DWORD *)(a1 + 32) & 0x200) == 0 )
    return (unsigned int)InitializeEndpointContextFromParentContext(a1);
  return v1;
}
