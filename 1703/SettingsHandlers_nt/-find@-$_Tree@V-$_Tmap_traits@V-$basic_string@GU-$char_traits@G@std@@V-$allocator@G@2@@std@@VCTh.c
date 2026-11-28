/*
 * XREFs of ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCThrottleableAppInfo@CAppThrottlePolicyManager@DataModel@SystemSettings@@UCaseInsensitiveWStringCompare@56@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCThrottleableAppInfo@CAppThrottlePolicyManager@DataModel@SystemSettings@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCThrottleableAppInfo@CAppThrottlePolicyManager@DataModel@SystemSettings@@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1800A6C24
 * Callers:
 *     ?GetThrottlePolicy@CAppThrottlePolicyManager@DataModel@SystemSettings@@QEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAW4ThrottlePolicy@23@@Z @ 0x1800A5E84 (-GetThrottlePolicy@CAppThrottlePolicyManager@DataModel@SystemSettings@@QEAAJV-$basic_string@GU-$.c)
 *     ?IsAppThrottleable@CAppThrottlePolicyManager@DataModel@SystemSettings@@QEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEA_N@Z @ 0x1800A6228 (-IsAppThrottleable@CAppThrottlePolicyManager@DataModel@SystemSettings@@QEAAJV-$basic_string@GU-$.c)
 * Callees:
 *     ??RCaseInsensitiveWStringCompare@DataModel@SystemSettings@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x1800A5DB0 (--RCaseInsensitiveWStringCompare@DataModel@SystemSettings@@QEBA_NAEBV-$basic_string@GU-$char_tra.c)
 *     ?lower_bound@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HUcase_insensitive_less@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1800A6C90 (-lower_bound@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allo_ea_1800A6C90.c)
 */

__int64 *__fastcall std::_Tree<std::_Tmap_traits<std::wstring,SystemSettings::DataModel::CAppThrottlePolicyManager::CThrottleableAppInfo,SystemSettings::DataModel::CaseInsensitiveWStringCompare,std::allocator<std::pair<std::wstring const,SystemSettings::DataModel::CAppThrottlePolicyManager::CThrottleableAppInfo>>,0>>::find(
        __int64 a1,
        __int64 *a2,
        __int64 a3)
{
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rbx
  __int64 *result; // rax
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  v9 = a1;
  std::_Tree<std::_Tmap_traits<std::wstring,int,case_insensitive_less,std::allocator<std::pair<std::wstring const,int>>,0>>::lower_bound(
    &SystemSettings::DataModel::g_CAppThrottlePolicyManagerSingleton,
    &v9,
    a3);
  v6 = SystemSettings::DataModel::g_CAppThrottlePolicyManagerSingleton;
  v7 = v9;
  if ( v9 == SystemSettings::DataModel::g_CAppThrottlePolicyManagerSingleton )
    goto LABEL_4;
  if ( SystemSettings::DataModel::CaseInsensitiveWStringCompare::operator()(v5, a3, (const wchar_t *)(v9 + 32)) )
  {
    v6 = SystemSettings::DataModel::g_CAppThrottlePolicyManagerSingleton;
LABEL_4:
    v7 = v6;
  }
  result = a2;
  *a2 = v7;
  return result;
}
