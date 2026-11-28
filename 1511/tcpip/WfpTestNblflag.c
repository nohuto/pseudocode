/*
 * XREFs of WfpTestNblflag @ 0x1C00526D0
 * Callers:
 *     IPSecInboundTransportFilterCalloutClassifyCommon @ 0x1C01E9000 (IPSecInboundTransportFilterCalloutClassifyCommon.c)
 *     IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x1C01F2634 (IPSecInboundTunnelFilterCalloutClassifyCommon.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpTestNblflag(__int64 a1)
{
  int *v1; // rax
  int v2; // ecx
  __int64 result; // rax

  v1 = (int *)WfpNblInfoGet(a1);
  if ( !v1 )
    return 0LL;
  v2 = *v1;
  result = 1LL;
  if ( (v2 & 1) == 0 )
    return 0LL;
  return result;
}
