/*
 * XREFs of IPsecVerifyPerConnectionThrottle @ 0x1C01FAB90
 * Callers:
 *     IPSecPopulateOutboundSessionSecurityContextCommon @ 0x1C01FAA9C (IPSecPopulateOutboundSessionSecurityContextCommon.c)
 *     IPsecHandleSALookupFailure @ 0x1C01FBC78 (IPsecHandleSALookupFailure.c)
 * Callees:
 *     WfpGetTickCount @ 0x1C0079D50 (WfpGetTickCount.c)
 *     WPP_SF_ @ 0x1C011823C (WPP_SF_.c)
 */

__int64 __fastcall IPsecVerifyPerConnectionThrottle(__int64 a1)
{
  unsigned __int64 TickCount; // rax
  __int64 v3; // r9

  if ( !a1 )
    return 1LL;
  _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 152), 0LL);
  TickCount = WfpGetTickCount();
  if ( (TickCount - v3) / 0x3E8 > 1 )
    return 1LL;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x14u, (__int64)&WPP_98dfb18cceb03fcc646dc0bd032f5624_Traceguids);
  }
  return 0LL;
}
