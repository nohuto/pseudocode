/*
 * XREFs of ?GetProducerThrottleTimerConfig@TriggerListener@Diagnostics@Microsoft@@SA?AUConfig@ConditionalTimer@23@XZ @ 0x18013075C
 * Callers:
 *     ?ConfigureThrottleTimer@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18012D390 (-ConfigureThrottleTimer@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?TriggerListenerThread@TriggerListener@Diagnostics@Microsoft@@AEAAKXZ @ 0x180130AC8 (-TriggerListenerThread@TriggerListener@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ?UpdateConfigFromSettings@ConditionalTimer@Diagnostics@Microsoft@@SAXPEBGAEAUConfig@123@@Z @ 0x18009C58C (-UpdateConfigFromSettings@ConditionalTimer@Diagnostics@Microsoft@@SAXPEBGAEAUConfig@123@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::TriggerListener::GetProducerThrottleTimerConfig(__int64 a1)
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
  Microsoft::Diagnostics::ConditionalTimer::UpdateConfigFromSettings(
    L"ProducerThrottleTimer",
    (struct Microsoft::Diagnostics::ConditionalTimer::Config *)a1);
  return a1;
}
