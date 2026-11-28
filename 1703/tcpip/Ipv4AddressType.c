/*
 * XREFs of Ipv4AddressType @ 0x1C00331E0
 * Callers:
 *     FlpValidateNetBufferListChain @ 0x1C0020860 (FlpValidateNetBufferListChain.c)
 *     Ipv6AddressType @ 0x1C0036B80 (Ipv6AddressType.c)
 *     Ipv6pValidateNetBuffer @ 0x1C0036CA0 (Ipv6pValidateNetBuffer.c)
 *     IppEvaluateSortInformationEx @ 0x1C0051FD4 (IppEvaluateSortInformationEx.c)
 *     IppValidateGlobalRwParameters @ 0x1C0098DC8 (IppValidateGlobalRwParameters.c)
 *     WfpAleHandleSendCompletion @ 0x1C0148000 (WfpAleHandleSendCompletion.c)
 *     WfpAlepAuthorizeSendSecureCompletion @ 0x1C01492B0 (WfpAlepAuthorizeSendSecureCompletion.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C015C680 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     Ipv4pHandleRedirect @ 0x1C0183090 (Ipv4pHandleRedirect.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C0184140 (Ipv4pReceiveRoutingHeader.c)
 *     IN6_SET_ISATAP_IDENTIFIER @ 0x1C01914FC (IN6_SET_ISATAP_IDENTIFIER.c)
 * Callees:
 *     <none>
 */

NL_ADDRESS_TYPE __stdcall Ipv4AddressType(const UCHAR *Address)
{
  int v1; // eax
  int v2; // ecx

  v1 = *(_DWORD *)Address;
  v2 = *(_DWORD *)Address & 0xF0;
  if ( v2 == 224 )
    return 3;
  if ( v1 == -1 )
    return 4;
  if ( !v1 )
    return 0;
  if ( (_BYTE)v1 != 0 && v2 != 240 )
    return 1;
  return 5;
}
