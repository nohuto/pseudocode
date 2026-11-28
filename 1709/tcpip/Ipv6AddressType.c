/*
 * XREFs of Ipv6AddressType @ 0x1C0024DF0
 * Callers:
 *     IppEvaluateSortInformationEx @ 0x1C002C410 (IppEvaluateSortInformationEx.c)
 *     WfpAleHandleSendCompletion @ 0x1C01529D0 (WfpAleHandleSendCompletion.c)
 *     WfpAlepAuthorizeSendSecureCompletion @ 0x1C0153CA0 (WfpAlepAuthorizeSendSecureCompletion.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C0166C88 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     Ipv6pSendRouterAdvertisementOnAllSubInterfaces @ 0x1C0198CF8 (Ipv6pSendRouterAdvertisementOnAllSubInterfaces.c)
 *     Ipv6pUpdateRDNSS @ 0x1C0199AC4 (Ipv6pUpdateRDNSS.c)
 * Callees:
 *     Ipv4AddressType @ 0x1C004A690 (Ipv4AddressType.c)
 */

__int64 __fastcall Ipv6AddressType(__int16 *a1)
{
  __int16 v1; // ax
  __int16 v2; // dx
  __int64 v3; // r9
  __int16 v5; // r8
  NL_ADDRESS_TYPE v6; // eax
  unsigned int v7; // ecx

  if ( *(_BYTE *)a1 == 0xFF )
    return 3LL;
  v1 = *a1;
  if ( !*a1 && !a1[1] && !a1[2] && !a1[3] && !a1[4] && !a1[5] && !a1[6] && !a1[7] )
    return 0LL;
  v2 = a1[4];
  if ( ((v2 & 0xFFFD) != 0 || a1[5] != -418)
    && ((v3 = 1LL, v1)
     || ((v5 = a1[1]) != 0 || a1[2]
                           || a1[3]
                           || v2
                           || a1[5]
                           || !a1[6] && !*((_BYTE *)a1 + 14) && *((_BYTE *)a1 + 15) < 2u)
     && (v5 || (a1[2] || a1[3] || v2 || a1[5] != -1) && (v2 != -1 || a1[2] || a1[3] || a1[5]))) )
  {
    if ( v1 != in6addr_6to4prefix.u.Word[0] )
      return 1LL;
  }
  else
  {
    v3 = 6LL;
  }
  v6 = Ipv4AddressType((const UCHAR *)&a1[v3]);
  v7 = 1;
  if ( v6 != NlatUnicast )
    return 5;
  return v7;
}
