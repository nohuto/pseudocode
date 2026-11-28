/*
 * XREFs of ??1CBandwidthMonitor@Diagnostics@Microsoft@@UEAA@XZ @ 0x18008C1DC
 * Callers:
 *     ??_ECSevilleBandwidthMonitor@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180086760 (--_ECSevilleBandwidthMonitor@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_GCBandwidthMonitor@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18008C330 (--_GCBandwidthMonitor@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?FlushToRegistry@CBandwidthMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x180015954 (-FlushToRegistry@CBandwidthMonitor@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?_Tidy@?$vector@_KV?$allocator@_K@std@@@std@@IEAAXXZ @ 0x18003D7F8 (-_Tidy@-$vector@_KV-$allocator@_K@std@@@std@@IEAAXXZ.c)
 *     ??1?$CDynamicConfig@_K@Diagnostics@Microsoft@@UEAA@XZ @ 0x180048634 (--1-$CDynamicConfig@_K@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::CBandwidthMonitor::~CBandwidthMonitor(
        Microsoft::Diagnostics::CBandwidthMonitor *this)
{
  void *v2; // rdx

  *(_QWORD *)this = &Microsoft::Diagnostics::CBandwidthMonitor::`vftable';
  Microsoft::Diagnostics::CBandwidthMonitor::FlushToRegistry(this);
  Microsoft::Diagnostics::CDynamicConfig<unsigned __int64>::~CDynamicConfig<unsigned __int64>(
    (Microsoft::Diagnostics::CBandwidthMonitor *)((char *)this + 64),
    v2);
  std::vector<unsigned __int64>::_Tidy((__int64)this + 40);
  std::wstring::_Tidy((_QWORD *)this + 1, 1, 0LL);
}
