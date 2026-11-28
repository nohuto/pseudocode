/*
 * XREFs of ?SetThrottlePolicy@CAppThrottlePolicyManager@DataModel@SystemSettings@@QEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4ThrottlePolicy@23@@Z @ 0x1800A6278
 * Callers:
 *     ?SetThrottlePolicyForFriendlyName@CAppThrottlePolicyFriendlyNameHelper@DataModel@SystemSettings@@QEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4ThrottlePolicy@23@@Z @ 0x1800A6330 (-SetThrottlePolicyForFriendlyName@CAppThrottlePolicyFriendlyNameHelper@DataModel@SystemSettings@.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1800104E4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCThrottleableAppInfo@CAppThrottlePolicyManager@DataModel@SystemSettings@@UCaseInsensitiveWStringCompare@56@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCThrottleableAppInfo@CAppThrottlePolicyManager@DataModel@SystemSettings@@@std@@@2@@std@@QEAAAEAVCThrottleableAppInfo@CAppThrottlePolicyManager@DataModel@SystemSettings@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x1800A5C8C (--A-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@VCThrottleab_ea_1800A5C8C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CAppThrottlePolicyManager::SetThrottlePolicy(
        __int64 a1,
        __int64 a2,
        int a3)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // edi

  if ( a3 == 1 || a3 == 2 )
  {
    v5 = 0LL;
  }
  else if ( a3 == 3 )
  {
    v5 = 2LL;
  }
  else
  {
    v5 = 0xFFFFFFFFLL;
  }
  if ( *(_QWORD *)(a2 + 24) < 8uLL )
    v6 = a2;
  else
    v6 = *(_QWORD *)a2;
  v7 = BamSetUserManagementState(v6, v5);
  if ( v7 >= 0 )
    *(_DWORD *)(std::map<std::wstring,SystemSettings::DataModel::CAppThrottlePolicyManager::CThrottleableAppInfo,SystemSettings::DataModel::CaseInsensitiveWStringCompare,std::allocator<std::pair<std::wstring const,SystemSettings::DataModel::CAppThrottlePolicyManager::CThrottleableAppInfo>>>::operator[](
                  &SystemSettings::DataModel::g_CAppThrottlePolicyManagerSingleton,
                  a2)
              + 32) = a3;
  std::wstring::_Tidy((void **)a2, 1, 0LL);
  return (unsigned int)v7;
}
