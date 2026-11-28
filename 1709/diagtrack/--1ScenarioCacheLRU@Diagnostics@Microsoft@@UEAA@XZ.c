/*
 * XREFs of ??1ScenarioCacheLRU@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800E54DC
 * Callers:
 *     ??_GScenarioCacheLRU@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800E5740 (--_GScenarioCacheLRU@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x18002A66C (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?clear@?$list@U?$pair@$$CBU_GUID@@W4ScenarioActivityState@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@W4ScenarioActivityState@@@std@@@2@@std@@QEAAXXZ @ 0x1800ABAD0 (-clear@-$list@U-$pair@$$CBU_GUID@@W4ScenarioActivityState@@@std@@V-$allocator@U-$pair@$$CBU_GUID.c)
 *     ??1?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x1800B0954 (--1-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBKUSession.c)
 *     ?clear@?$list@U?$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXXZ @ 0x1800E61D4 (-clear@-$list@U-$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@@std.c)
 *     ?clear@?$list@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@V?$allocator@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@QEAAXXZ @ 0x1800E6218 (-clear@-$list@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@V-$allocator@UCacheListEnt.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall Microsoft::Diagnostics::ScenarioCacheLRU::~ScenarioCacheLRU(
        char **this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  char *v5; // rcx

  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)(this + 40),
    a2,
    a3,
    a4);
  std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>>>>>>::~vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>>>>>>((__int64)(this + 34));
  std::list<std::pair<_GUID const,enum ScenarioActivityState>>::clear((__int64)(this + 32));
  std::_Deallocate(this[32], 1uLL, 0x28uLL);
  _Mtx_destroy_in_situ((_Mtx_t)(this + 21));
  v5 = this[16];
  if ( v5 )
  {
    std::_Deallocate(v5, (this[18] - v5) >> 3, 8uLL);
    this[16] = 0LL;
    this[17] = 0LL;
    this[18] = 0LL;
  }
  std::list<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheLRU::ScenarioMapValue>>::clear(this + 14);
  std::_Deallocate(this[14], 1uLL, 0x38uLL);
  std::list<Microsoft::Diagnostics::ScenarioCacheLRU::CacheListEntry>::clear(this + 11);
  std::_Deallocate(this[11], 1uLL, 0x28uLL);
  _Mtx_destroy_in_situ((_Mtx_t)(this + 1));
  *this = (char *)&Microsoft::Diagnostics::IScenarioCache::`vftable';
}
