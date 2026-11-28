/*
 * XREFs of ??1?$list@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAA@XZ @ 0x1800C0144
 * Callers:
 *     _Microsoft::Diagnostics::CScenarioManager::CScenarioManager_::_1_::dtor$55 @ 0x1800904BF (_Microsoft--Diagnostics--CScenarioManager--CScenarioManager_--_1_--dtor$55.c)
 *     _Microsoft::Diagnostics::CScenarioManager::CScenarioManager_::_1_::dtor$60 @ 0x1800904EE (_Microsoft--Diagnostics--CScenarioManager--CScenarioManager_--_1_--dtor$60.c)
 *     _std::pair_std::shared_ptr_Microsoft::Diagnostics::ITrigger__std::unordered_set__GUID_Microsoft::Diagnostics::Utils::HashGuid_LessGuid_std::allocator__GUID_____::pair_std::shared_ptr_Microsoft::Diagnostics::ITrigger__std::unordered_set__GUID_Microsoft::Diagnostics::Utils::HashGuid_LessGuid_std::allocator__GUID______std::shared_ptr_Microsoft::Diagnostics::ITrigger__const_&___ptr64_std::unordered_set__GUID_Microsoft::Diagnostics::Utils::HashGuid_LessGuid_std::allocator__GUID______::_1_::dtor$3 @ 0x18009238D (_std--pair_std--shared_ptr_Microsoft--Diagnostics--ITrigger__std--unordered_set__GU_ea_18009238D.c)
 *     _std::pair_std::shared_ptr_Microsoft::Diagnostics::ITrigger__const__std::unordered_set__GUID_Microsoft::Diagnostics::Utils::HashGuid_LessGuid_std::allocator__GUID_____::pair_std::shared_ptr_Microsoft::Diagnostics::ITrigger__const__std::unordered_set__GUID_Microsoft::Diagnostics::Utils::HashGuid_LessGuid_std::allocator__GUID______std::shared_ptr_Microsoft::Diagnostics::ITrigger__std::unordered_set__GUID_Microsoft::Diagnostics::Utils::HashGuid_LessGuid_std::allocator__GUID______::_1_::dtor$3 @ 0x180092454 (_std--pair_std--shared_ptr_Microsoft--Diagnostics--ITrigger__const__std--unordered__ea_180092454.c)
 *     _std::unordered_map_std::shared_ptr_Microsoft::Diagnostics::ITrigger__std::unordered_set__GUID_Microsoft::Diagnostics::Utils::HashGuid_LessGuid_std::allocator__GUID____Microsoft::Diagnostics::TriggerHash_Microsoft::Diagnostics::TriggerPred_std::allocator_std::pair_std::shared_ptr_Microsoft::Diagnostics::ITrigger__const__std::unordered_set__GUID_Microsoft::Diagnostics::Utils::HashGuid_LessGuid_std::allocator__GUID_________::operator[]_::_1_::dtor$3 @ 0x180092755 (_std--unordered_map_std--shared_ptr_Microsoft--Diagnostics--ITrigger__std--unordered_set__GUID_M.c)
 * Callees:
 *     ?clear@?$list@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAAXXZ @ 0x180035280 (-clear@-$list@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@QEAAXXZ.c)
 */

void __fastcall std::list<_GUID>::~list<_GUID>(void **a1)
{
  std::list<_GUID>::clear((__int64)a1);
  operator delete(*a1);
}
