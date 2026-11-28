/*
 * XREFs of ?GetThrottlePolicyForFriendlyName@CAppThrottlePolicyFriendlyNameHelper@DataModel@SystemSettings@@QEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAW4ThrottlePolicy@23@@Z @ 0x1800A5F24
 * Callers:
 *     ?GetProperty@CBatterySaverUsageAppDetails@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800A3440 (-GetProperty@CBatterySaverUsageAppDetails@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUI.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1800104E4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??1?$vector@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@2@@std@@QEAA@XZ @ 0x18001A770 (--1-$vector@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types@V-$basic_string.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18005B438 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??4?$vector@W4AppType@DataModel@SystemSettings@@V?$allocator@W4AppType@DataModel@SystemSettings@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18009F360 (--4-$vector@W4AppType@DataModel@SystemSettings@@V-$allocator@W4AppType@DataModel@SystemSettings@.c)
 *     ?push_back@?$vector@W4AppType@DataModel@SystemSettings@@V?$allocator@W4AppType@DataModel@SystemSettings@@@std@@@std@@QEAAX$$QEAW4AppType@DataModel@SystemSettings@@@Z @ 0x1800A2E90 (-push_back@-$vector@W4AppType@DataModel@SystemSettings@@V-$allocator@W4AppType@DataModel@SystemS.c)
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UCaseInsensitiveWStringCompare@DataModel@SystemSettings@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UCaseInsensitiveWStringCompare@DataModel@SystemSettings@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@@std@@@2@@std@@QEAAAEAV?$set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UCaseInsensitiveWStringCompare@DataModel@SystemSettings@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x1800A59F8 (--A-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$set@V-$basic_string@GU.c)
 *     ?GetThrottlePolicy@CAppThrottlePolicyManager@DataModel@SystemSettings@@QEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAW4ThrottlePolicy@23@@Z @ 0x1800A5E84 (-GetThrottlePolicy@CAppThrottlePolicyManager@DataModel@SystemSettings@@QEAAJV-$basic_string@GU-$.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::CAppThrottlePolicyFriendlyNameHelper::GetThrottlePolicyForFriendlyName(
        __int64 a1,
        void **a2,
        unsigned int *a3)
{
  unsigned int v5; // r14d
  __int64 v6; // rcx
  __int64 *v7; // rax
  __int64 *v8; // rdi
  __int64 *v9; // rbx
  _DWORD *v10; // r15
  void **v11; // rax
  __int64 v12; // rcx
  _DWORD *i; // rax
  __int64 v14; // rax
  _DWORD *j; // rcx
  __int64 *v16; // rax
  __int64 *k; // rax
  unsigned int v19; // [rsp+28h] [rbp-49h] BYREF
  __int128 v20; // [rsp+30h] [rbp-41h] BYREF
  __int64 v21; // [rsp+40h] [rbp-31h]
  __int128 v22; // [rsp+48h] [rbp-29h] BYREF
  __int64 v23; // [rsp+58h] [rbp-19h]
  __int64 v24; // [rsp+60h] [rbp-11h]
  _QWORD v25[5]; // [rsp+70h] [rbp-1h] BYREF

  v24 = -2LL;
  v25[4] = a2;
  v5 = 0;
  v22 = 0LL;
  v23 = 0LL;
  v19 = 0;
  std::vector<enum SystemSettings::DataModel::AppType>::push_back((unsigned __int64 *)&v22, &v19);
  v19 = 1;
  std::vector<enum SystemSettings::DataModel::AppType>::push_back((unsigned __int64 *)&v22, &v19);
  v19 = 2;
  std::vector<enum SystemSettings::DataModel::AppType>::push_back((unsigned __int64 *)&v22, &v19);
  v19 = 3;
  std::vector<enum SystemSettings::DataModel::AppType>::push_back((unsigned __int64 *)&v22, &v19);
  v20 = 0LL;
  v21 = 0LL;
  std::vector<enum SystemSettings::DataModel::AppType>::operator=((__int64)&v20, (const void **)&v22);
  v7 = std::map<std::wstring,std::set<std::wstring,SystemSettings::DataModel::CaseInsensitiveWStringCompare,std::allocator<std::wstring>>>::operator[](
         v6,
         a2);
  v8 = (__int64 *)*v7;
  v9 = *(__int64 **)*v7;
  v10 = (_DWORD *)*((_QWORD *)&v20 + 1);
  while ( v9 != v8 )
  {
    v11 = (void **)std::wstring::wstring(v25);
    if ( (int)SystemSettings::DataModel::CAppThrottlePolicyManager::GetThrottlePolicy(v12, v11, &v19) >= 0 )
    {
      for ( i = (_DWORD *)v20; i != v10; ++i )
      {
        if ( *i == v5 )
          break;
      }
      v14 = (__int64)((__int64)i - v20) >> 2;
      for ( j = (_DWORD *)v20; j != v10; ++j )
      {
        if ( *j == v19 )
          break;
      }
      if ( v14 <= (__int64)((__int64)j - v20) >> 2 )
        v5 = v19;
    }
    if ( !*((_BYTE *)v9 + 25) )
    {
      v16 = (__int64 *)v9[2];
      if ( *((_BYTE *)v16 + 25) )
      {
        for ( k = (__int64 *)v9[1]; !*((_BYTE *)k + 25) && v9 == (__int64 *)k[2]; k = (__int64 *)k[1] )
          v9 = k;
        v9 = k;
      }
      else
      {
        do
        {
          v9 = v16;
          v16 = (__int64 *)*v16;
        }
        while ( !*((_BYTE *)v16 + 25) );
      }
    }
  }
  *a3 = v5;
  std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>>::~vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>>((__int64)&v20);
  std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>>::~vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>>((__int64)&v22);
  std::wstring::_Tidy(a2, 1, 0LL);
  return 0LL;
}
