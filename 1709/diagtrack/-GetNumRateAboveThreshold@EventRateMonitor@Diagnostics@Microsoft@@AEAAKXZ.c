/*
 * XREFs of ?GetNumRateAboveThreshold@EventRateMonitor@Diagnostics@Microsoft@@AEAAKXZ @ 0x18017C53C
 * Callers:
 *     ?AddProviderToSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAA_NAEBU_GUID@@_K@Z @ 0x18017C0E8 (-AddProviderToSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAA_NAEBU_GUID@@_K@Z.c)
 *     ?AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x18017C29C (-AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 * Callees:
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18002A7E0 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::EventRateMonitor::GetNumRateAboveThreshold(
        Microsoft::Diagnostics::EventRateMonitor *this)
{
  Microsoft::Diagnostics::EventRateMonitor *v1; // rbx
  unsigned int v2; // edi
  unsigned int v3; // eax
  Microsoft::Diagnostics::EventRateMonitor *v4; // r8
  unsigned __int64 v5; // rdx
  unsigned int v6; // ecx

  v1 = this;
  v2 = 0;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 208);
  v4 = (Microsoft::Diagnostics::EventRateMonitor *)((char *)v1 + 120);
  while ( v1 != v4 )
  {
    v5 = *(_QWORD *)v1;
    v6 = v2 + 1;
    v1 = (Microsoft::Diagnostics::EventRateMonitor *)((char *)v1 + 24);
    if ( v5 <= v3 )
      v6 = v2;
    v2 = v6;
  }
  return v2;
}
