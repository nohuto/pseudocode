/*
 * XREFs of Ipv6AddressType @ 0x1C004DFB0
 * Callers:
 *     FlpValidateNetBufferListChain @ 0x1C0053780 (FlpValidateNetBufferListChain.c)
 *     IppEvaluateSortInformationEx @ 0x1C00A4448 (IppEvaluateSortInformationEx.c)
 *     WfpAleHandleSendCompletion @ 0x1C0149108 (WfpAleHandleSendCompletion.c)
 *     WfpAlepAuthorizeSendSecureCompletion @ 0x1C014A200 (WfpAlepAuthorizeSendSecureCompletion.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C015925C (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     Ipv6pSendRouterAdvertisementOnAllSubInterfaces @ 0x1C0181954 (Ipv6pSendRouterAdvertisementOnAllSubInterfaces.c)
 * Callees:
 *     Ipv4AddressType @ 0x1C004D340 (Ipv4AddressType.c)
 */

__int64 __fastcall Ipv6AddressType(__int16 *a1)
{
  __int16 v1; // ax
  __int16 v2; // dx
  const UCHAR *v4; // rcx
  __int16 v5; // r8

  if ( *(_BYTE *)a1 == 0xFF )
    return 3LL;
  v1 = *a1;
  if ( !*a1 && !a1[1] && !a1[2] && !a1[3] && !a1[4] && !a1[5] && !a1[6] && !a1[7] )
    return 0LL;
  v2 = a1[4];
  if ( ((v2 & 0xFFFD) != 0 || a1[5] != -418)
    && (v1
     || ((v5 = a1[1]) != 0 || a1[2]
                           || a1[3]
                           || v2
                           || a1[5]
                           || !a1[6] && !*((_BYTE *)a1 + 14) && *((_BYTE *)a1 + 15) < 2u)
     && (v5 || (a1[2] || a1[3] || v2 || a1[5] != -1) && (v2 != -1 || a1[2] || a1[3] || a1[5]))) )
  {
    if ( v1 != in6addr_6to4prefix.u.Word[0] )
      return 1LL;
    v4 = (const UCHAR *)(a1 + 1);
  }
  else
  {
    v4 = (const UCHAR *)(a1 + 6);
  }
  if ( Ipv4AddressType(v4) == NlatUnicast )
    return 1LL;
  return 5LL;
}
