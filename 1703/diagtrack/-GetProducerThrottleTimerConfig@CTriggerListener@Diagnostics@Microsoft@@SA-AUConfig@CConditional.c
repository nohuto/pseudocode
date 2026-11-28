/*
 * XREFs of ?GetProducerThrottleTimerConfig@CTriggerListener@Diagnostics@Microsoft@@SA?AUConfig@CConditionalTimer@23@XZ @ 0x18006D87C
 * Callers:
 *     ?TriggerListenerThread@CTriggerListener@Diagnostics@Microsoft@@AEAAKXZ @ 0x180029C64 (-TriggerListenerThread@CTriggerListener@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?ConfigureThrottleTimer@CAgentETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180159F30 (-ConfigureThrottleTimer@CAgentETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?UpdateConfigFromSettings@CConditionalTimer@Diagnostics@Microsoft@@SAXPEBGAEAUConfig@123@@Z @ 0x18006D8C0 (-UpdateConfigFromSettings@CConditionalTimer@Diagnostics@Microsoft@@SAXPEBGAEAUConfig@123@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CTriggerListener::GetProducerThrottleTimerConfig(__int64 a1)
{
  *(_DWORD *)(a1 + 32) = -1;
  *(_DWORD *)a1 = 3600000;
  *(_DWORD *)(a1 + 4) = 3600000;
  *(_DWORD *)(a1 + 8) = 3600000;
  *(_DWORD *)(a1 + 12) = 3600000;
  *(_DWORD *)(a1 + 16) = 3600000;
  *(_DWORD *)(a1 + 20) = 3600000;
  *(_DWORD *)(a1 + 24) = 3600000;
  *(_DWORD *)(a1 + 28) = 3600000;
  Microsoft::Diagnostics::CConditionalTimer::UpdateConfigFromSettings(
    L"ProducerThrottleTimer",
    (struct Microsoft::Diagnostics::CConditionalTimer::Config *)a1);
  return a1;
}
