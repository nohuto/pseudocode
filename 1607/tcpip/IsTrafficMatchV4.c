/*
 * XREFs of IsTrafficMatchV4 @ 0x1C0213238
 * Callers:
 *     IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId @ 0x1C0177E30 (IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId.c)
 *     IPSecValidateNLInfoOnInboundTransportModePacketV4 @ 0x1C0204E54 (IPSecValidateNLInfoOnInboundTransportModePacketV4.c)
 *     IPSecNsConnHostInfoLookupComparisonCallback @ 0x1C0209630 (IPSecNsConnHostInfoLookupComparisonCallback.c)
 *     IPSecNsConnWireInfoLookupComparisonCallback @ 0x1C0209760 (IPSecNsConnWireInfoLookupComparisonCallback.c)
 *     IPSecSALarvalLookupComparisonCallbackV4 @ 0x1C0213038 (IPSecSALarvalLookupComparisonCallbackV4.c)
 *     IPSecSATrafficLookupComparisonCallbackV4 @ 0x1C0213164 (IPSecSATrafficLookupComparisonCallbackV4.c)
 * Callees:
 *     WPP_SF_ @ 0x1C011823C (WPP_SF_.c)
 *     WPP_SF_dddd @ 0x1C017A5E8 (WPP_SF_dddd_ea_1C017A5E8.c)
 */

__int64 __fastcall IsTrafficMatchV4(__int64 a1, __int64 a2, int a3, int a4, int a5, __int64 a6)
{
  TraceLoggingHProvider v7; // rcx
  unsigned __int16 v8; // dx
  __int64 v9; // rax
  __int64 v10; // r8
  __int16 v12; // r9
  __int16 v13; // r8

  if ( a6 && (*(_DWORD *)(a6 + 188) & 4) == 0 && *(_DWORD *)(a1 + 8) != *(_DWORD *)(a2 + 8) )
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
    {
      return 0LL;
    }
    v8 = 10;
    goto LABEL_8;
  }
  if ( *(_DWORD *)(a1 + 4) != *(_DWORD *)(a2 + 4) )
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
    {
      return 0LL;
    }
    v8 = 11;
    goto LABEL_8;
  }
  v9 = *(_QWORD *)(a1 + 40);
  if ( v9 )
  {
    v10 = *(_QWORD *)(a2 + 40);
    if ( v10 )
    {
      if ( v9 != v10 )
      {
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
        {
          return 0LL;
        }
        v8 = 12;
LABEL_8:
        WPP_SF_(*((_QWORD *)v7 + 3), v8, (__int64)&WPP_88d81d4452ac37cffd9074a82fd71986_Traceguids);
        return 0LL;
      }
    }
  }
  if ( a4 )
    return 1LL;
  v12 = *(_WORD *)(a1 + 12);
  v13 = *(_WORD *)(a2 + 12);
  if ( v12 == v13 && *(_WORD *)(a1 + 14) == *(_WORD *)(a2 + 14) )
    return 1LL;
  if ( !*(_WORD *)(a2 + 14) && !v13 && (a3 && *(_WORD *)(a1 + 14) == 4500 || a5) && v12 == 4500 )
    return 1LL;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    WPP_SF_dddd(*((_QWORD *)WPP_GLOBAL_Control + 3));
  }
  return 0LL;
}
