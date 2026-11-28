/*
 * XREFs of ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCThrottleableAppInfo@CAppThrottlePolicyManager@DataModel@SystemSettings@@UCaseInsensitiveWStringCompare@56@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCThrottleableAppInfo@CAppThrottlePolicyManager@DataModel@SystemSettings@@@std@@@2@@std@@QEAAAEAVCThrottleableAppInfo@CAppThrottlePolicyManager@DataModel@SystemSettings@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x1800A5C8C
 * Callers:
 *     ?GetThrottlePolicy@CAppThrottlePolicyManager@DataModel@SystemSettings@@QEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAW4ThrottlePolicy@23@@Z @ 0x1800A5E84 (-GetThrottlePolicy@CAppThrottlePolicyManager@DataModel@SystemSettings@@QEAAJV-$basic_string@GU-$.c)
 *     ?SetThrottlePolicy@CAppThrottlePolicyManager@DataModel@SystemSettings@@QEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4ThrottlePolicy@23@@Z @ 0x1800A6278 (-SetThrottlePolicy@CAppThrottlePolicyManager@DataModel@SystemSettings@@QEAAJV-$basic_string@GU-$.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1800104E4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     memset_0 @ 0x18001B9B8 (memset_0.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x1800520B8 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18005B438 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$insert@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCThrottleableAppInfo@CAppThrottlePolicyManager@DataModel@SystemSettings@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCThrottleableAppInfo@CAppThrottlePolicyManager@DataModel@SystemSettings@@UCaseInsensitiveWStringCompare@56@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCThrottleableAppInfo@CAppThrottlePolicyManager@DataModel@SystemSettings@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCThrottleableAppInfo@CAppThrottlePolicyManager@DataModel@SystemSettings@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCThrottleableAppInfo@CAppThrottlePolicyManager@DataModel@SystemSettings@@@std@@@std@@@std@@@1@$$QEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCThrottleableAppInfo@CAppThrottlePolicyManager@DataModel@SystemSettings@@@1@@Z @ 0x1800A5920 (--$insert@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@VCThrottleableAp.c)
 *     ??RCaseInsensitiveWStringCompare@DataModel@SystemSettings@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x1800A5DB0 (--RCaseInsensitiveWStringCompare@DataModel@SystemSettings@@QEBA_NAEBV-$basic_string@GU-$char_tra.c)
 *     ?lower_bound@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HUcase_insensitive_less@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1800A6C90 (-lower_bound@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allo_ea_1800A6C90.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::map<std::wstring,SystemSettings::DataModel::CAppThrottlePolicyManager::CThrottleableAppInfo,SystemSettings::DataModel::CaseInsensitiveWStringCompare,std::allocator<std::pair<std::wstring const,SystemSettings::DataModel::CAppThrottlePolicyManager::CThrottleableAppInfo>>>::operator[](
        __int64 *a1,
        __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rbx
  __int64 v7[2]; // [rsp+28h] [rbp-59h] BYREF
  void *v8[4]; // [rsp+38h] [rbp-49h] BYREF
  int v9; // [rsp+58h] [rbp-29h]
  void *v10[4]; // [rsp+68h] [rbp-19h] BYREF
  void *v11[4]; // [rsp+88h] [rbp+7h] BYREF
  int v12; // [rsp+A8h] [rbp+27h]

  v7[1] = -2LL;
  std::_Tree<std::_Tmap_traits<std::wstring,int,case_insensitive_less,std::allocator<std::pair<std::wstring const,int>>,0>>::lower_bound(
    a1,
    v7,
    a2);
  v5 = v7[0];
  if ( v7[0] == *a1
    || (unsigned __int8)SystemSettings::DataModel::CaseInsensitiveWStringCompare::operator()(v4, a2, v7[0] + 32) )
  {
    memset_0(v8, 0, 0x28uLL);
    v8[3] = (void *)7;
    v8[2] = 0LL;
    LOWORD(v8[0]) = 0;
    std::wstring::wstring(v10);
    std::wstring::wstring(v11, v8);
    v12 = v9;
    v5 = *std::_Tree<std::_Tmap_traits<std::wstring,SystemSettings::DataModel::CAppThrottlePolicyManager::CThrottleableAppInfo,SystemSettings::DataModel::CaseInsensitiveWStringCompare,std::allocator<std::pair<std::wstring const,SystemSettings::DataModel::CAppThrottlePolicyManager::CThrottleableAppInfo>>,0>>::insert<std::pair<std::wstring,SystemSettings::DataModel::CAppThrottlePolicyManager::CThrottleableAppInfo>>(
            a1,
            v7,
            v5,
            (__int64)v10);
    std::wstring::_Tidy(v11, 1, 0LL);
    std::wstring::_Tidy(v10, 1, 0LL);
    std::wstring::_Tidy(v8, 1, 0LL);
  }
  return v5 + 64;
}
