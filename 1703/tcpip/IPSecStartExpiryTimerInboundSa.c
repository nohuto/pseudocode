/*
 * XREFs of IPSecStartExpiryTimerInboundSa @ 0x1C021C2A8
 * Callers:
 *     IPSecCreateLarvalInboundSa @ 0x1C021AE74 (IPSecCreateLarvalInboundSa.c)
 *     IPSecExpireInboundSa @ 0x1C021B690 (IPSecExpireInboundSa.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1C015A820 (WfpReportErrorIPSec.c)
 *     IPSecStartTimerSa @ 0x1C021C458 (IPSecStartTimerSa.c)
 */

__int64 __fastcall IPSecStartExpiryTimerInboundSa(__int64 a1, unsigned int a2)
{
  __int64 started; // rax
  __int64 v3; // rbx

  started = IPSecStartTimerSa(0x1000000LL, 8LL, IPSecInboundSaExpired, a2, a1, a1 + 480);
  v3 = started;
  if ( started )
    WfpReportErrorIPSec(started, "IPSecStartExpiryTimerInboundSa");
  return v3;
}
