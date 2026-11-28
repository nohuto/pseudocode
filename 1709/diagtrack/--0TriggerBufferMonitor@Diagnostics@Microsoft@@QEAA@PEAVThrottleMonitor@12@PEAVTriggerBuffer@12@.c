/*
 * XREFs of ??0TriggerBufferMonitor@Diagnostics@Microsoft@@QEAA@PEAVThrottleMonitor@12@PEAVTriggerBuffer@12@@Z @ 0x18017F344
 * Callers:
 *     ??$make_unique@VTriggerBufferMonitor@Diagnostics@Microsoft@@AEAPEAVThrottleMonitor@23@PEAVTriggerBuffer@23@X@std@@YA?AV?$unique_ptr@VTriggerBufferMonitor@Diagnostics@Microsoft@@U?$default_delete@VTriggerBufferMonitor@Diagnostics@Microsoft@@@std@@@0@AEAPEAVThrottleMonitor@Diagnostics@Microsoft@@$$QEAPEAVTriggerBuffer@34@@Z @ 0x180130E60 (--$make_unique@VTriggerBufferMonitor@Diagnostics@Microsoft@@AEAPEAVThrottleMonitor@23@PEAVTrigge.c)
 * Callees:
 *     ?_Tidy@?$vector@W4StorageBufferType@@V?$allocator@W4StorageBufferType@@@std@@@std@@AEAAXXZ @ 0x180039E64 (-_Tidy@-$vector@W4StorageBufferType@@V-$allocator@W4StorageBufferType@@@std@@@std@@AEAAXXZ.c)
 *     ??$_Range_construct_or_tidy@PEBE@?$vector@EV?$allocator@E@std@@@std@@AEAAXPEBE0Uforward_iterator_tag@1@@Z @ 0x18003E5FC (--$_Range_construct_or_tidy@PEBE@-$vector@EV-$allocator@E@std@@@std@@AEAAXPEBE0Uforward_iterator.c)
 *     ??4?$vector@EV?$allocator@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18003F9C0 (--4-$vector@EV-$allocator@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??1?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x1800B0954 (--1-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBKUSession.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@2@XZ @ 0x1800DC7F0 (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@U_GUID@@KULessGuid@@V-$allocator@U-$pair@$$CBU_.c)
 *     ??$_Range_construct_or_tidy@PEBE@?$vector@_KV?$allocator@_K@std@@@std@@AEAAXPEBE0Uforward_iterator_tag@1@@Z @ 0x18017F26C (--$_Range_construct_or_tidy@PEBE@-$vector@_KV-$allocator@_K@std@@@std@@AEAAXPEBE0Uforward_iterat.c)
 *     ?UpdateTriggerLimits@TriggerBufferMonitor@Diagnostics@Microsoft@@QEAAXK@Z @ 0x180180140 (-UpdateTriggerLimits@TriggerBufferMonitor@Diagnostics@Microsoft@@QEAAXK@Z.c)
 */

// Hidden C++ exception states: #wind=4
Microsoft::Diagnostics::TriggerBufferMonitor *__fastcall Microsoft::Diagnostics::TriggerBufferMonitor::TriggerBufferMonitor(
        Microsoft::Diagnostics::TriggerBufferMonitor *this,
        struct Microsoft::Diagnostics::ThrottleMonitor *a2,
        struct Microsoft::Diagnostics::TriggerBuffer *a3)
{
  __int128 v7; // [rsp+28h] [rbp-18h] BYREF
  __int64 v8; // [rsp+38h] [rbp-8h]

  _Mtx_init_in_situ(this, 258);
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 10) = std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Buyheadnode();
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_WORD *)this + 76) = 1;
  *((_QWORD *)this + 20) = a2;
  *((_QWORD *)this + 21) = a3;
  v7 = 0LL;
  v8 = 0LL;
  std::vector<unsigned char>::_Range_construct_or_tidy<unsigned char const *>(
    (__int64)&v7,
    &Microsoft::Diagnostics::TriggerBufferMonitor::k_defaultThresholds,
    (__int64)&unk_180202D0F);
  std::vector<unsigned char>::operator=((_QWORD *)this + 13, &v7);
  std::vector<enum StorageBufferType>::_Tidy((__int64)&v7);
  v7 = 0LL;
  v8 = 0LL;
  std::vector<unsigned __int64>::_Range_construct_or_tidy<unsigned char const *>(
    &v7,
    (__int64)&Microsoft::Diagnostics::TriggerBufferMonitor::k_defaultThresholds,
    (__int64)&unk_180202D0F);
  if ( (__int128 *)((char *)this + 128) != &v7 )
  {
    std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>>>>>>::~vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>>>>>>((__int64)this + 128);
    *((_OWORD *)this + 8) = v7;
    *((_QWORD *)this + 18) = v8;
    v7 = 0LL;
    v8 = 0LL;
  }
  std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>>>>>>::~vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>>>>>>((__int64)&v7);
  Microsoft::Diagnostics::TriggerBufferMonitor::UpdateTriggerLimits(this, 0xFFFFFFFF);
  return this;
}
