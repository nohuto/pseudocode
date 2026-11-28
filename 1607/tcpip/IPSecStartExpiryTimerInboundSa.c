/*
 * XREFs of IPSecStartExpiryTimerInboundSa @ 0x1C0208120
 * Callers:
 *     IPSecCreateLarvalInboundSa @ 0x1C0206E70 (IPSecCreateLarvalInboundSa.c)
 *     IPSecExpireInboundSa @ 0x1C02075EC (IPSecExpireInboundSa.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1C015772C (WfpReportErrorIPSec.c)
 *     IPSecStartTimerSa @ 0x1C02082BC (IPSecStartTimerSa.c)
 */

__int64 __fastcall IPSecStartExpiryTimerInboundSa(__int64 a1, unsigned int a2)
{
  __int64 started; // rax
  __int64 v3; // rbx

  started = IPSecStartTimerSa(0x1000000LL, 8LL, IPSecInboundSaExpired, a2, a1, a1 + 480);
  v3 = started;
  if ( started )
    WfpReportErrorIPSec(started, (int)"IPSecStartExpiryTimerInboundSa");
  return v3;
}
