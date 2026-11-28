/*
 * XREFs of ?SetThrottlePolicyForFriendlyName@CAppThrottlePolicyFriendlyNameHelper@DataModel@SystemSettings@@QEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4ThrottlePolicy@23@@Z @ 0x1800A6330
 * Callers:
 *     ?SetProperty@CBatterySaverUsageAppDetails@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800A3F80 (-SetProperty@CBatterySaverUsageAppDetails@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIIns.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1800104E4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18005B438 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UCaseInsensitiveWStringCompare@DataModel@SystemSettings@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UCaseInsensitiveWStringCompare@DataModel@SystemSettings@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@@std@@@2@@std@@QEAAAEAV?$set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UCaseInsensitiveWStringCompare@DataModel@SystemSettings@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x1800A59F8 (--A-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$set@V-$basic_string@GU.c)
 *     ?SetThrottlePolicy@CAppThrottlePolicyManager@DataModel@SystemSettings@@QEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4ThrottlePolicy@23@@Z @ 0x1800A6278 (-SetThrottlePolicy@CAppThrottlePolicyManager@DataModel@SystemSettings@@QEAAJV-$basic_string@GU-$.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CAppThrottlePolicyFriendlyNameHelper::SetThrottlePolicyForFriendlyName(
        __int64 a1,
        void **a2,
        int a3)
{
  __int64 *v5; // rax
  __int64 *v6; // rdi
  __int64 *v7; // rbx
  _QWORD *v8; // rax
  __int64 v9; // rcx
  __int64 *v10; // rax
  __int64 *i; // rax
  _QWORD v13[5]; // [rsp+30h] [rbp-48h] BYREF

  v13[4] = a2;
  v5 = std::map<std::wstring,std::set<std::wstring,SystemSettings::DataModel::CaseInsensitiveWStringCompare,std::allocator<std::wstring>>>::operator[](
         a1,
         a2);
  v6 = (__int64 *)*v5;
  v7 = *(__int64 **)*v5;
  while ( v7 != v6 )
  {
    v8 = std::wstring::wstring(v13);
    SystemSettings::DataModel::CAppThrottlePolicyManager::SetThrottlePolicy(v9, (__int64)v8, a3);
    if ( !*((_BYTE *)v7 + 25) )
    {
      v10 = (__int64 *)v7[2];
      if ( *((_BYTE *)v10 + 25) )
      {
        for ( i = (__int64 *)v7[1]; !*((_BYTE *)i + 25) && v7 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v7 = i;
        v7 = i;
      }
      else
      {
        do
        {
          v7 = v10;
          v10 = (__int64 *)*v10;
        }
        while ( !*((_BYTE *)v10 + 25) );
      }
    }
  }
  std::wstring::_Tidy(a2, 1, 0LL);
  return 0LL;
}
