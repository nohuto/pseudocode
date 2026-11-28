/*
 * XREFs of ??1CBandwidthMonitor@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800D8584
 * Callers:
 *     ??_GCBandwidthMonitor@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800D86B0 (--_GCBandwidthMonitor@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_ECSevilleBandwidthMonitor@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180162EF0 (--_ECSevilleBandwidthMonitor@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?FlushToRegistry@CBandwidthMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800181BC (-FlushToRegistry@CBandwidthMonitor@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?_Tidy@?$vector@_KV?$allocator@_K@std@@@std@@AEAAXXZ @ 0x1800671EC (-_Tidy@-$vector@_KV-$allocator@_K@std@@@std@@AEAAXXZ.c)
 *     ??1?$CDynamicConfig@_K@Diagnostics@Microsoft@@UEAA@XZ @ 0x18006F514 (--1-$CDynamicConfig@_K@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::CBandwidthMonitor::~CBandwidthMonitor(volatile signed __int32 **this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  const char *v4; // r9

  *this = (volatile signed __int32 *)&Microsoft::Diagnostics::CBandwidthMonitor::`vftable';
  Microsoft::Diagnostics::CBandwidthMonitor::FlushToRegistry((Microsoft::Diagnostics::CBandwidthMonitor *)this);
  Microsoft::Diagnostics::CDynamicConfig<unsigned __int64>::~CDynamicConfig<unsigned __int64>(this + 8, v2, v3, v4);
  std::vector<unsigned __int64>::_Tidy((__int64)(this + 5));
  std::wstring::_Tidy_deallocate_only((__int64)(this + 1));
}
