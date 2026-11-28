/*
 * XREFs of ?GetThrottleableAppPaths@CAppThrottlePolicyManager@DataModel@SystemSettings@@QEAAJPEAV?$unordered_set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1800A6120
 * Callers:
 *     ?InitializeThrottlePolicyFriendlyNameHelper@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A0604 (-InitializeThrottlePolicyFriendlyNameHelper@CBatterySaverUsageDataSingleton@DataModel@SystemSett.c)
 *     ?QueryThrottleableApps@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJ_N@Z @ 0x1800A1A0C (-QueryThrottleableApps@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJ_N@Z.c)
 * Callees:
 *     ??$_Insert@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_Nil@2@@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@_N@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@U_Nil@1@@Z @ 0x1800A4798 (--$_Insert@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U_Nil@2@@-$_Hash@V-$.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAppThrottlePolicyManager::GetThrottleableAppPaths(
        __int64 a1,
        __int64 **a2)
{
  __int64 v2; // rdi
  __int64 *v4; // rbx
  __int64 *v5; // rax
  __int64 *i; // rax
  _BYTE v8[24]; // [rsp+20h] [rbp-18h] BYREF

  v2 = SystemSettings::DataModel::g_CAppThrottlePolicyManagerSingleton;
  v4 = *(__int64 **)SystemSettings::DataModel::g_CAppThrottlePolicyManagerSingleton;
  while ( v4 != (__int64 *)v2 )
  {
    std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::_Insert<std::wstring const &,std::_Nil>(
      a2,
      (__int64)v8,
      (unsigned __int8 *)v4 + 32);
    if ( !*((_BYTE *)v4 + 25) )
    {
      v5 = (__int64 *)v4[2];
      if ( *((_BYTE *)v5 + 25) )
      {
        for ( i = (__int64 *)v4[1]; !*((_BYTE *)i + 25) && v4 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v4 = i;
        v4 = i;
      }
      else
      {
        do
        {
          v4 = v5;
          v5 = (__int64 *)*v5;
        }
        while ( !*((_BYTE *)v5 + 25) );
      }
    }
  }
  return 0LL;
}
