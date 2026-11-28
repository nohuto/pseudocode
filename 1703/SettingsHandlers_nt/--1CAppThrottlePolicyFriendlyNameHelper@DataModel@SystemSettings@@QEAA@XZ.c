/*
 * XREFs of ??1CAppThrottlePolicyFriendlyNameHelper@DataModel@SystemSettings@@QEAA@XZ @ 0x180019E14
 * Callers:
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_CAppThrottlePolicyFriendlyNameHelperSingleton__ @ 0x18004A930 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__g_CAppThrottlePolicyFriendlyNameHelpe.c)
 * Callees:
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UCaseInsensitiveWStringCompare@DataModel@SystemSettings@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UCaseInsensitiveWStringCompare@DataModel@SystemSettings@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UCaseInsensitiveWStringCompare@DataModel@SystemSettings@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UCaseInsensitiveWStringCompare@DataModel@SystemSettings@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@@std@@@std@@@std@@@2@0@Z @ 0x18009C670 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@_ea_18009C670.c)
 */

void __fastcall SystemSettings::DataModel::CAppThrottlePolicyFriendlyNameHelper::~CAppThrottlePolicyFriendlyNameHelper(
        SystemSettings::DataModel::CAppThrottlePolicyFriendlyNameHelper *this)
{
  SystemSettings::DataModel::CAppThrottlePolicyFriendlyNameHelper *v1; // [rsp+30h] [rbp+8h] BYREF

  v1 = this;
  std::_Tree<std::_Tmap_traits<std::wstring,std::set<std::wstring,SystemSettings::DataModel::CaseInsensitiveWStringCompare,std::allocator<std::wstring>>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::set<std::wstring,SystemSettings::DataModel::CaseInsensitiveWStringCompare,std::allocator<std::wstring>>>>,0>>::erase(
    this,
    &v1,
    *(_QWORD *)SystemSettings::DataModel::g_CAppThrottlePolicyFriendlyNameHelperSingleton,
    SystemSettings::DataModel::g_CAppThrottlePolicyFriendlyNameHelperSingleton);
  operator delete((void *)SystemSettings::DataModel::g_CAppThrottlePolicyFriendlyNameHelperSingleton);
}
