/*
 * XREFs of ??1BandwidthMonitor@Diagnostics@Microsoft@@UEAA@XZ @ 0x18005D3E0
 * Callers:
 *     ??_EBandwidthMonitor@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18005D630 (--_EBandwidthMonitor@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_GSevilleBandwidthMonitor@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180141310 (--_GSevilleBandwidthMonitor@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?FlushToRegistry@BandwidthMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x18005D8BC (-FlushToRegistry@BandwidthMonitor@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??1?$DynamicConfig@_K@Diagnostics@Microsoft@@UEAA@XZ @ 0x180092EA0 (--1-$DynamicConfig@_K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x1800B0954 (--1-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBKUSession.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::BandwidthMonitor::~BandwidthMonitor(
        Microsoft::Diagnostics::BandwidthMonitor *this)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::BandwidthMonitor::`vftable';
  Microsoft::Diagnostics::BandwidthMonitor::FlushToRegistry(this);
  Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::~DynamicConfig<unsigned __int64>((Microsoft::Diagnostics::BandwidthMonitor *)((char *)this + 72));
  std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>>>>>>::~vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>>>>>>((char *)this + 48);
  std::wstring::_Tidy_deallocate((__int64)this + 16);
}
