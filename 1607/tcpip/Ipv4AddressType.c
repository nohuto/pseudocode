/*
 * XREFs of Ipv4AddressType @ 0x1C004D340
 * Callers:
 *     Ipv6pValidateNetBuffer @ 0x1C004DD60 (Ipv6pValidateNetBuffer.c)
 *     Ipv6AddressType @ 0x1C004DFB0 (Ipv6AddressType.c)
 *     FlpValidateNetBufferListChain @ 0x1C0053780 (FlpValidateNetBufferListChain.c)
 *     IppValidateGlobalRwParameters @ 0x1C009987C (IppValidateGlobalRwParameters.c)
 *     IN6_SET_ISATAP_IDENTIFIER @ 0x1C009B374 (IN6_SET_ISATAP_IDENTIFIER.c)
 *     IppEvaluateSortInformationEx @ 0x1C00A4448 (IppEvaluateSortInformationEx.c)
 *     WfpAleHandleSendCompletion @ 0x1C0149108 (WfpAleHandleSendCompletion.c)
 *     WfpAlepAuthorizeSendSecureCompletion @ 0x1C014A200 (WfpAlepAuthorizeSendSecureCompletion.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C015925C (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     Ipv4pHandleRedirect @ 0x1C017CFE4 (Ipv4pHandleRedirect.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C017E850 (Ipv4pReceiveRoutingHeader.c)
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
