/*
 * XREFs of ??1ScenarioStateModelDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800ED7C8
 * Callers:
 *     ??0ScenarioDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@@Z @ 0x1800ECED0 (--0ScenarioDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@@Z.c)
 *     ??1?$unique_ptr@VScenarioStateModelDef@Diagnostics@Microsoft@@U?$default_delete@VScenarioStateModelDef@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800ED270 (--1-$unique_ptr@VScenarioStateModelDef@Diagnostics@Microsoft@@U-$default_delete@VScenarioStateMo.c)
 *     ??1ScenarioDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800ED414 (--1ScenarioDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??1?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x1800B0954 (--1-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBKUSession.c)
 *     ?clear@?$list@PEBVITriggerDef@Diagnostics@Microsoft@@V?$allocator@PEBVITriggerDef@Diagnostics@Microsoft@@@std@@@std@@QEAAXXZ @ 0x1800CE6F4 (-clear@-$list@PEBVITriggerDef@Diagnostics@Microsoft@@V-$allocator@PEBVITriggerDef@Diagnostics@Mi.c)
 *     ?_Tidy@?$vector@V?$unique_ptr@VITriggerFilterDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VITriggerFilterDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAXXZ @ 0x1800E431C (-_Tidy@-$vector@V-$unique_ptr@VITriggerFilterDef@Diagnostics@Microsoft@@U-$default_delete@VITrig.c)
 *     ??_GStateDef@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800EDA94 (--_GStateDef@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 */

void __fastcall Microsoft::Diagnostics::ScenarioStateModelDef::~ScenarioStateModelDef(
        Microsoft::Diagnostics::ScenarioStateModelDef *this,
        unsigned int a2)
{
  Microsoft::Diagnostics::StateDef **v2; // rbx
  Microsoft::Diagnostics::StateDef **v4; // rsi

  v2 = (Microsoft::Diagnostics::StateDef **)*((_QWORD *)this + 22);
  if ( v2 )
  {
    v4 = (Microsoft::Diagnostics::StateDef **)*((_QWORD *)this + 23);
    while ( v2 != v4 )
    {
      if ( *v2 )
        Microsoft::Diagnostics::StateDef::`scalar deleting destructor'(*v2, a2);
      ++v2;
    }
    std::_Deallocate(*((char **)this + 22), (__int64)(*((_QWORD *)this + 24) - *((_QWORD *)this + 22)) >> 3, 8uLL);
    *((_QWORD *)this + 22) = 0LL;
    *((_QWORD *)this + 23) = 0LL;
    *((_QWORD *)this + 24) = 0LL;
  }
  std::vector<std::unique_ptr<Microsoft::Diagnostics::ITriggerFilterDef>>::_Tidy((__int64)this + 152);
  std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>>>>>>::~vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>>>>>>((__int64)this + 112);
  std::list<Microsoft::Diagnostics::ITriggerDef const *>::clear((__int64)this + 96);
  std::_Deallocate(*((char **)this + 12), 1uLL, 0x18uLL);
  std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>>>>>>::~vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>>>>>>((__int64)this + 48);
  std::list<Microsoft::Diagnostics::ITriggerDef const *>::clear((__int64)this + 32);
  std::_Deallocate(*((char **)this + 4), 1uLL, 0x18uLL);
  std::vector<std::unique_ptr<Microsoft::Diagnostics::ITriggerFilterDef>>::_Tidy((__int64)this);
}
