/*
 * XREFs of ?GetNumRateAboveThreshold@CEventRateMonitor@Diagnostics@Microsoft@@AEAAKXZ @ 0x18001B13C
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180042AD0 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 *     ?AddProviderToSlidingWindow@CEventRateMonitor@Diagnostics@Microsoft@@AEAA_NAEBU_GUID@@_K@Z @ 0x1800CA008 (-AddProviderToSlidingWindow@CEventRateMonitor@Diagnostics@Microsoft@@AEAA_NAEBU_GUID@@_K@Z.c)
 *     ?AddTrigger@CEventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1800CA1BC (-AddTrigger@CEventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 * Callees:
 *     ?Get@?$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18001B528 (-Get@-$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CEventRateMonitor::GetNumRateAboveThreshold(
        Microsoft::Diagnostics::CEventRateMonitor *this)
{
  Microsoft::Diagnostics::CEventRateMonitor *v1; // rbx
  unsigned int v2; // edi
  unsigned __int64 v3; // r9
  Microsoft::Diagnostics::CEventRateMonitor *v4; // rax
  unsigned __int64 v5; // r8
  unsigned int v6; // edx

  v1 = this;
  v2 = 0;
  v3 = (unsigned int)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get((char *)this + 208);
  v4 = (Microsoft::Diagnostics::CEventRateMonitor *)((char *)v1 + 120);
  while ( v1 != v4 )
  {
    v5 = *(_QWORD *)v1;
    v6 = v2 + 1;
    v1 = (Microsoft::Diagnostics::CEventRateMonitor *)((char *)v1 + 24);
    if ( v5 <= v3 )
      v6 = v2;
    v2 = v6;
  }
  return v2;
}
