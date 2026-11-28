/*
 * XREFs of Ipv4AddressType @ 0x1C004A690
 * Callers:
 *     Ipv6pValidateNetBuffer @ 0x1C0021D70 (Ipv6pValidateNetBuffer.c)
 *     Ipv6AddressType @ 0x1C0024DF0 (Ipv6AddressType.c)
 *     IppEvaluateSortInformationEx @ 0x1C002C410 (IppEvaluateSortInformationEx.c)
 *     FlpValidateNetBufferListChain @ 0x1C0048C30 (FlpValidateNetBufferListChain.c)
 *     IppValidateGlobalRwParameters @ 0x1C00AD190 (IppValidateGlobalRwParameters.c)
 *     WfpAleHandleSendCompletion @ 0x1C01529D0 (WfpAleHandleSendCompletion.c)
 *     WfpAlepAuthorizeSendSecureCompletion @ 0x1C0153CA0 (WfpAlepAuthorizeSendSecureCompletion.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C0166C88 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     Ipv4pHandleRedirect @ 0x1C0191A30 (Ipv4pHandleRedirect.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C0193A90 (Ipv4pReceiveRoutingHeader.c)
 *     IN6_SET_ISATAP_IDENTIFIER @ 0x1C01A27FC (IN6_SET_ISATAP_IDENTIFIER.c)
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
