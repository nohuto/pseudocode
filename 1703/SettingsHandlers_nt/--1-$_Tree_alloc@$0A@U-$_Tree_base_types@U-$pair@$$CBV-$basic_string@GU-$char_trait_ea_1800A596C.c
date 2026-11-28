/*
 * XREFs of ??1?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCThrottleableAppInfo@CAppThrottlePolicyManager@DataModel@SystemSettings@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCThrottleableAppInfo@CAppThrottlePolicyManager@DataModel@SystemSettings@@@std@@@2@@std@@@std@@QEAA@XZ @ 0x1800A596C
 * Callers:
 *     _SystemSettings::DataModel::CAppThrottlePolicyManager::CAppThrottlePolicyManager_::_1_::dtor$6 @ 0x180049528 (_SystemSettings--DataModel--CAppThrottlePolicyManager--CAppThrottlePolicyManager_--_1_--dtor$6.c)
 *     _SystemSettings::DataModel::CAppThrottlePolicyManager::CAppThrottlePolicyManager_::_1_::dtor$5 @ 0x180049534 (_SystemSettings--DataModel--CAppThrottlePolicyManager--CAppThrottlePolicyManager_--_1_--dtor$5.c)
 *     _SystemSettings::DataModel::CAppThrottlePolicyManager::CAppThrottlePolicyManager_::_1_::dtor$4 @ 0x180049540 (_SystemSettings--DataModel--CAppThrottlePolicyManager--CAppThrottlePolicyManager_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

void std::_Tree_alloc<0,std::_Tree_base_types<std::pair<std::wstring const,SystemSettings::DataModel::CAppThrottlePolicyManager::CThrottleableAppInfo>>>::~_Tree_alloc<0,std::_Tree_base_types<std::pair<std::wstring const,SystemSettings::DataModel::CAppThrottlePolicyManager::CThrottleableAppInfo>>>()
{
  operator delete((void *)SystemSettings::DataModel::g_CAppThrottlePolicyManagerSingleton);
}
