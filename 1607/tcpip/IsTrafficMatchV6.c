/*
 * XREFs of IsTrafficMatchV6 @ 0x1C02135CC
 * Callers:
 *     IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId @ 0x1C0177E30 (IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId.c)
 *     IPSecValidateNLInfoOnInboundTransportModePacketV6 @ 0x1C0204FA0 (IPSecValidateNLInfoOnInboundTransportModePacketV6.c)
 *     IPSecSALarvalLookupComparisonCallbackV6 @ 0x1C0213438 (IPSecSALarvalLookupComparisonCallbackV6.c)
 *     IPSecSATrafficLookupComparisonCallbackV6 @ 0x1C0213520 (IPSecSATrafficLookupComparisonCallbackV6.c)
 * Callees:
 *     WPP_SF_ @ 0x1C011823C (WPP_SF_.c)
 *     IsAddressEqualV6 @ 0x1C02135AC (IsAddressEqualV6.c)
 */

__int64 __fastcall IsTrafficMatchV6(_QWORD *a1, _QWORD *a2, __int64 a3)
{
  TraceLoggingHProvider v5; // rcx
  unsigned __int16 v6; // dx
  __int64 v8; // rcx
  __int64 v9; // rax

  if ( a3 && (*(_DWORD *)(a3 + 188) & 4) == 0 && !IsAddressEqualV6((char *)a1 + 20, (char *)a2 + 20) )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
    {
      return 0LL;
    }
    v6 = 10;
LABEL_8:
    WPP_SF_(*((_QWORD *)v5 + 3), v6, (__int64)&WPP_7a092a7e63a73a42e2cee69bf71559c9_Traceguids);
    return 0LL;
  }
  if ( !IsAddressEqualV6((char *)a1 + 4, (char *)a2 + 4) )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
    {
      return 0LL;
    }
    v6 = 11;
    goto LABEL_8;
  }
  v8 = a1[5];
  if ( v8 )
  {
    v9 = a2[5];
    if ( v9 )
    {
      if ( v8 != v9 )
      {
        v5 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
        {
          return 0LL;
        }
        v6 = 12;
        goto LABEL_8;
      }
    }
  }
  return 1LL;
}
