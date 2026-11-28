/*
 * XREFs of ??0CAppThrottlePolicyFriendlyNameHelper@DataModel@SystemSettings@@QEAA@XZ @ 0x1800168C0
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_CAppThrottlePolicyFriendlyNameHelperSingleton__ @ 0x1800019E0 (SystemSettings--DataModel--_dynamic_initializer_for__g_CAppThrottlePolicyFriendlyNameHelperSingl.c)
 * Callees:
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UCaseInsensitiveWStringCompare@DataModel@SystemSettings@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UCaseInsensitiveWStringCompare@DataModel@SystemSettings@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UCaseInsensitiveWStringCompare@DataModel@SystemSettings@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@@std@@PEAX@2@XZ @ 0x1800168F4 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBV-$basic_string@GU-_ea_1800168F4.c)
 */

__int64 *__fastcall SystemSettings::DataModel::CAppThrottlePolicyFriendlyNameHelper::CAppThrottlePolicyFriendlyNameHelper(
        SystemSettings::DataModel::CAppThrottlePolicyFriendlyNameHelper *this)
{
  SystemSettings::DataModel::g_CAppThrottlePolicyFriendlyNameHelperSingleton = 0LL;
  qword_180404858 = 0LL;
  SystemSettings::DataModel::g_CAppThrottlePolicyFriendlyNameHelperSingleton = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<std::wstring const,std::set<std::wstring,SystemSettings::DataModel::CaseInsensitiveWStringCompare,std::allocator<std::wstring>>>>>::_Buyheadnode(this);
  return &SystemSettings::DataModel::g_CAppThrottlePolicyFriendlyNameHelperSingleton;
}
