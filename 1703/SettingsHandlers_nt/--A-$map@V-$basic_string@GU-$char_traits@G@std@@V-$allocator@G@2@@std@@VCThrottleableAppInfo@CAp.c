/*
 * XREFs of ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCThrottleableAppInfo@CAppThrottlePolicyManager@DataModel@SystemSettings@@UCaseInsensitiveWStringCompare@56@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCThrottleableAppInfo@CAppThrottlePolicyManager@DataModel@SystemSettings@@@std@@@2@@std@@QEAAAEAVCThrottleableAppInfo@CAppThrottlePolicyManager@DataModel@SystemSettings@@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x1800A5B5C
 * Callers:
 *     ??0CAppThrottlePolicyManager@DataModel@SystemSettings@@QEAA@XZ @ 0x180016434 (--0CAppThrottlePolicyManager@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1800104E4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     memset_0 @ 0x18001B9B8 (memset_0.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x1800520B8 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??$insert@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCThrottleableAppInfo@CAppThrottlePolicyManager@DataModel@SystemSettings@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCThrottleableAppInfo@CAppThrottlePolicyManager@DataModel@SystemSettings@@UCaseInsensitiveWStringCompare@56@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCThrottleableAppInfo@CAppThrottlePolicyManager@DataModel@SystemSettings@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCThrottleableAppInfo@CAppThrottlePolicyManager@DataModel@SystemSettings@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCThrottleableAppInfo@CAppThrottlePolicyManager@DataModel@SystemSettings@@@std@@@std@@@std@@@1@$$QEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCThrottleableAppInfo@CAppThrottlePolicyManager@DataModel@SystemSettings@@@1@@Z @ 0x1800A5920 (--$insert@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@VCThrottleableAp.c)
 *     ??RCaseInsensitiveWStringCompare@DataModel@SystemSettings@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x1800A5DB0 (--RCaseInsensitiveWStringCompare@DataModel@SystemSettings@@QEBA_NAEBV-$basic_string@GU-$char_tra.c)
 *     ?lower_bound@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HUcase_insensitive_less@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1800A6C90 (-lower_bound@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allo_ea_1800A6C90.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::map<std::wstring,SystemSettings::DataModel::CAppThrottlePolicyManager::CThrottleableAppInfo,SystemSettings::DataModel::CaseInsensitiveWStringCompare,std::allocator<std::pair<std::wstring const,SystemSettings::DataModel::CAppThrottlePolicyManager::CThrottleableAppInfo>>>::operator[](
        __int64 a1,
        _QWORD *a2)
{
  __int64 v3; // rcx
  __int64 v4; // rbx
  __int64 v6[2]; // [rsp+28h] [rbp-49h] BYREF
  void *v7[4]; // [rsp+38h] [rbp-39h] BYREF
  int v8; // [rsp+58h] [rbp-19h]
  void *v9[4]; // [rsp+68h] [rbp-9h] BYREF
  void *v10[4]; // [rsp+88h] [rbp+17h] BYREF
  int v11; // [rsp+A8h] [rbp+37h]

  v6[1] = -2LL;
  std::_Tree<std::_Tmap_traits<std::wstring,int,case_insensitive_less,std::allocator<std::pair<std::wstring const,int>>,0>>::lower_bound(
    &SystemSettings::DataModel::g_CAppThrottlePolicyManagerSingleton,
    v6,
    a2);
  v4 = v6[0];
  if ( v6[0] == SystemSettings::DataModel::g_CAppThrottlePolicyManagerSingleton
    || (unsigned __int8)SystemSettings::DataModel::CaseInsensitiveWStringCompare::operator()(v3, a2, v6[0] + 32) )
  {
    memset_0(v7, 0, 0x28uLL);
    v7[3] = (void *)7;
    v7[2] = 0LL;
    LOWORD(v7[0]) = 0;
    std::wstring::wstring(v9, a2);
    std::wstring::wstring(v10, v7);
    v11 = v8;
    v4 = *std::_Tree<std::_Tmap_traits<std::wstring,SystemSettings::DataModel::CAppThrottlePolicyManager::CThrottleableAppInfo,SystemSettings::DataModel::CaseInsensitiveWStringCompare,std::allocator<std::pair<std::wstring const,SystemSettings::DataModel::CAppThrottlePolicyManager::CThrottleableAppInfo>>,0>>::insert<std::pair<std::wstring,SystemSettings::DataModel::CAppThrottlePolicyManager::CThrottleableAppInfo>>(
            &SystemSettings::DataModel::g_CAppThrottlePolicyManagerSingleton,
            v6,
            v4,
            (__int64)v9);
    std::wstring::_Tidy(v10, 1, 0LL);
    std::wstring::_Tidy(v9, 1, 0LL);
    std::wstring::_Tidy(v7, 1, 0LL);
  }
  return v4 + 64;
}
