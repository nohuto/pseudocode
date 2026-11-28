/*
 * XREFs of ??1CAppThrottlePolicyManager@DataModel@SystemSettings@@QEAA@XZ @ 0x180019CC4
 * Callers:
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_CAppThrottlePolicyManagerSingleton__ @ 0x18004A940 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__g_CAppThrottlePolicyManagerSingleton_.c)
 * Callees:
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCThrottleableAppInfo@CAppThrottlePolicyManager@DataModel@SystemSettings@@UCaseInsensitiveWStringCompare@56@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCThrottleableAppInfo@CAppThrottlePolicyManager@DataModel@SystemSettings@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCThrottleableAppInfo@CAppThrottlePolicyManager@DataModel@SystemSettings@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCThrottleableAppInfo@CAppThrottlePolicyManager@DataModel@SystemSettings@@@std@@@std@@@std@@@2@0@Z @ 0x1800A67A0 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@VCT.c)
 */

void __fastcall SystemSettings::DataModel::CAppThrottlePolicyManager::~CAppThrottlePolicyManager(
        SystemSettings::DataModel::CAppThrottlePolicyManager *this)
{
  __int64 v1; // rcx
  SystemSettings::DataModel::CAppThrottlePolicyManager *v2; // [rsp+40h] [rbp+8h] BYREF

  v2 = this;
  BamDestroySettingsClientLib(this);
  std::_Tree<std::_Tmap_traits<std::wstring,SystemSettings::DataModel::CAppThrottlePolicyManager::CThrottleableAppInfo,SystemSettings::DataModel::CaseInsensitiveWStringCompare,std::allocator<std::pair<std::wstring const,SystemSettings::DataModel::CAppThrottlePolicyManager::CThrottleableAppInfo>>,0>>::erase(
    v1,
    &v2,
    *(_QWORD *)SystemSettings::DataModel::g_CAppThrottlePolicyManagerSingleton,
    SystemSettings::DataModel::g_CAppThrottlePolicyManagerSingleton);
  operator delete((void *)SystemSettings::DataModel::g_CAppThrottlePolicyManagerSingleton);
}
