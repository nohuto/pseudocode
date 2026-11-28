/*
 * XREFs of ??1CScenarioCacheLRU@Diagnostics@Microsoft@@UEAA@XZ @ 0x18012247C
 * Callers:
 *     ??_ECScenarioCacheLRU@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180122630 (--_ECScenarioCacheLRU@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioMapValue@CScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioMapValue@CScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x180010200 (--1-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBU_GUID@@U.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?clear@?$list@U?$pair@$$CBU_GUID@@W4ScenarioActivityState@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@W4ScenarioActivityState@@@std@@@2@@std@@QEAAXXZ @ 0x1800FB398 (-clear@-$list@U-$pair@$$CBU_GUID@@W4ScenarioActivityState@@@std@@V-$allocator@U-$pair@$$CBU_GUID.c)
 *     ?clear@?$list@U?$pair@$$CBU_GUID@@UScenarioMapValue@CScenarioCacheLRU@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioMapValue@CScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXXZ @ 0x180123060 (-clear@-$list@U-$pair@$$CBU_GUID@@UScenarioMapValue@CScenarioCacheLRU@Diagnostics@Microsoft@@@st.c)
 *     ?clear@?$list@UCacheListEntry@CScenarioCacheLRU@Diagnostics@Microsoft@@V?$allocator@UCacheListEntry@CScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@QEAAXXZ @ 0x1801230A4 (-clear@-$list@UCacheListEntry@CScenarioCacheLRU@Diagnostics@Microsoft@@V-$allocator@UCacheListEn.c)
 */

void __fastcall Microsoft::Diagnostics::CScenarioCacheLRU::~CScenarioCacheLRU(char **this)
{
  char *v2; // rcx

  std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<_GUID const,Microsoft::Diagnostics::CScenarioCacheLRU::ScenarioMapValue>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<_GUID const,Microsoft::Diagnostics::CScenarioCacheLRU::ScenarioMapValue>>>>>>>::~vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<_GUID const,Microsoft::Diagnostics::CScenarioCacheLRU::ScenarioMapValue>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<_GUID const,Microsoft::Diagnostics::CScenarioCacheLRU::ScenarioMapValue>>>>>>>((__int64)(this + 34));
  std::list<std::pair<_GUID const,enum ScenarioActivityState>>::clear((__int64)(this + 32));
  std::_Deallocate(this[32], 1uLL, 0x28uLL);
  _Mtx_destroy_in_situ((_Mtx_t)(this + 21));
  v2 = this[16];
  if ( v2 )
  {
    std::_Deallocate(v2, (this[18] - v2) >> 3, 8uLL);
    this[16] = 0LL;
    this[17] = 0LL;
    this[18] = 0LL;
  }
  std::list<std::pair<_GUID const,Microsoft::Diagnostics::CScenarioCacheLRU::ScenarioMapValue>>::clear(this + 14);
  std::_Deallocate(this[14], 1uLL, 0x38uLL);
  std::list<Microsoft::Diagnostics::CScenarioCacheLRU::CacheListEntry>::clear(this + 11);
  std::_Deallocate(this[11], 1uLL, 0x28uLL);
  _Mtx_destroy_in_situ((_Mtx_t)(this + 1));
  *this = (char *)&Microsoft::Diagnostics::IScenarioCache::`vftable';
}
