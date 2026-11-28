/*
 * XREFs of IPSecSaSoftLifetimeLimitHit @ 0x1C0201190
 * Callers:
 *     IPSecDoLifeTimeRelatedPacketProcessing @ 0x1C02002BC (IPSecDoLifeTimeRelatedPacketProcessing.c)
 * Callees:
 *     WPP_SF_ @ 0x1C011823C (WPP_SF_.c)
 */

__int64 __fastcall IPSecSaSoftLifetimeLimitHit(__int64 a1, __int64 a2)
{
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xFu, (__int64)&WPP_98dfb18cceb03fcc646dc0bd032f5624_Traceguids);
  }
  return IPSecRekeySa(a1, a2);
}
