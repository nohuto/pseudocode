/*
 * XREFs of IPSecExpireInboundSa @ 0x1C02075EC
 * Callers:
 *     IPSecExpireInboundDeleteOutboundSaHndlr @ 0x1C017A530 (IPSecExpireInboundDeleteOutboundSaHndlr.c)
 *     IPSecDriverInitiateExpireInboundSa @ 0x1C0207550 (IPSecDriverInitiateExpireInboundSa.c)
 * Callees:
 *     WPP_SF_ @ 0x1C011823C (WPP_SF_.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0157724 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C015772C (WfpReportErrorIPSec.c)
 *     IPSecDeleteInboundSa @ 0x1C0207064 (IPSecDeleteInboundSa.c)
 *     IPSecDeleteOutboundSa @ 0x1C020717C (IPSecDeleteOutboundSa.c)
 *     IPSecStartExpiryTimerInboundSa @ 0x1C0208120 (IPSecStartExpiryTimerInboundSa.c)
 *     IPSecStopTimerSa @ 0x1C02083AC (IPSecStopTimerSa.c)
 *     IPSecTraceSa @ 0x1C02084B0 (IPSecTraceSa.c)
 *     IPSecOffloadExpireSaIndication @ 0x1C0209A20 (IPSecOffloadExpireSaIndication.c)
 */

__int64 __fastcall IPSecExpireInboundSa(__int64 a1)
{
  __int64 started; // rbx
  char v2; // di
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rsi
  char v7; // cl
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF
  __int64 v10; // [rsp+48h] [rbp+10h] BYREF

  v9 = a1;
  started = 0LL;
  v2 = 0;
  v3 = a1;
  if ( (unsigned int)(*(_DWORD *)(a1 + 116) - 2) <= 1 )
  {
    *(_DWORD *)(a1 + 116) = 4;
    v5 = v9;
    v6 = *(_QWORD *)(v9 + 8);
    v10 = v6;
    if ( *(_QWORD *)(v9 + 152) )
    {
      v7 = IPSecStopTimerSa(0x800000LL, 7LL, &v9, v9 + 480);
      v5 = v9;
    }
    else
    {
      v7 = 1;
    }
    if ( v7 )
    {
      IPSecOffloadExpireSaIndication(v5);
      started = IPSecStartExpiryTimerInboundSa(v9, 60LL);
      v5 = v9;
      if ( started )
      {
        v2 = 1;
        started = 0LL;
      }
    }
    *(_QWORD *)(v5 + 8) = 0LL;
    if ( v6 )
      IPSecDeleteOutboundSa(&v10);
    if ( v2 )
      IPSecDeleteInboundSa(&v9);
  }
  else
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xBu, (__int64)&WPP_7957d43cc4f336425e4e780e45f7e81b_Traceguids);
      v3 = v9;
    }
    IPSecTraceSa(v3);
    started = WfpReportAppErrorAsNtStatus(v4, (int)"IPSecExpireInboundSa", -1073741823);
  }
  if ( started )
    WfpReportErrorIPSec(started, (int)"IPSecExpireInboundSa");
  return started;
}
