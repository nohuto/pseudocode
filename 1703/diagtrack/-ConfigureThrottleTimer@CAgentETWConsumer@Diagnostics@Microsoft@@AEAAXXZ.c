/*
 * XREFs of ?ConfigureThrottleTimer@CAgentETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180159F30
 * Callers:
 *     ??0CAgentETWConsumer@Diagnostics@Microsoft@@QEAA@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@@Z @ 0x180159668 (--0CAgentETWConsumer@Diagnostics@Microsoft@@QEAA@V-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ?LoadSettingsFromHost@CAgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x18015AE20 (-LoadSettingsFromHost@CAgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z.c)
 * Callees:
 *     ?GetProducerThrottleTimerConfig@CTriggerListener@Diagnostics@Microsoft@@SA?AUConfig@CConditionalTimer@23@XZ @ 0x18006D87C (-GetProducerThrottleTimerConfig@CTriggerListener@Diagnostics@Microsoft@@SA-AUConfig@CConditional.c)
 */

void __fastcall Microsoft::Diagnostics::CAgentETWConsumer::ConfigureThrottleTimer(
        Microsoft::Diagnostics::CAgentETWConsumer *this)
{
  _TP_TIMER *v2; // rcx
  DWORD msPeriod[14]; // [rsp+20h] [rbp-38h] BYREF
  _FILETIME pftDueTime; // [rsp+60h] [rbp+8h] BYREF

  Microsoft::Diagnostics::CTriggerListener::GetProducerThrottleTimerConfig((__int64)msPeriod);
  v2 = (_TP_TIMER *)*((_QWORD *)this + 952);
  pftDueTime = (_FILETIME)(-10000LL * msPeriod[0]);
  SetThreadpoolTimer(v2, &pftDueTime, msPeriod[0], msPeriod[8]);
}
