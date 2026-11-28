/*
 * XREFs of ?QueryThrottleableApps@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJ_N@Z @ 0x1800A1A0C
 * Callers:
 *     ?UpdateQuery@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAAJKK@Z @ 0x1800A231C (-UpdateQuery@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAAJKK@Z.c)
 * Callees:
 *     ??_G?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAPEAXI@Z @ 0x18005D5D0 (--_G-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAPEAXI@Z.c)
 *     ?AddtoApps@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAGW4AppType@23@NHHW4_ENERGY_ESTIMATE_SRU_COLUMNS@@H@Z @ 0x18009F6CC (-AddtoApps@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAGW4AppType@23@NHHW4.c)
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@2@PEAU32@0@Z @ 0x1800A243C (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@V-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ?_Init@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@IEAAX_K@Z @ 0x1800A24BC (-_Init@-$_Hash@V-$_Uset_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$.c)
 *     ?GetThrottleableAppPaths@CAppThrottlePolicyManager@DataModel@SystemSettings@@QEAAJPEAV?$unordered_set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1800A6120 (-GetThrottleableAppPaths@CAppThrottlePolicyManager@DataModel@SystemSettings@@QEAAJPEAV-$unordere.c)
 *     ?GetThrottleableAppPaths@CAppThrottlePolicyManager@DataModel@SystemSettings@@QEAAJPEAV?$unordered_set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@W4ThrottlePolicy@23@@Z @ 0x1800A61A0 (-GetThrottleableAppPaths@CAppThrottlePolicyManager@DataModel@SystemSettings@@QEAAJP_ea_1800A61A0.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryThrottleableApps(
        SystemSettings::DataModel::CBatterySaverUsageDataSingleton *this,
        char a2)
{
  __int64 v4; // rcx
  int ThrottleableAppPaths; // eax
  unsigned int v6; // edi
  void **v7; // rdi
  void **i; // rbx
  unsigned __int16 *v9; // rdx
  void **v10; // rsi
  void **v11; // rcx
  void **v12; // rbx
  void **v14; // [rsp+58h] [rbp+17h] BYREF
  __int64 v15; // [rsp+60h] [rbp+1Fh]
  __int128 v16; // [rsp+68h] [rbp+27h]
  __int64 v17; // [rsp+78h] [rbp+37h]
  float v18; // [rsp+90h] [rbp+4Fh]

  v14 = 0LL;
  v15 = 0LL;
  v14 = (void **)std::_List_alloc<0,std::_List_base_types<std::wstring>>::_Buynode0(this, 0LL, 0LL);
  v16 = 0LL;
  v17 = 0LL;
  v18 = FLOAT_1_0;
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::_Init(
    &v14,
    8LL);
  if ( a2 )
    ThrottleableAppPaths = SystemSettings::DataModel::CAppThrottlePolicyManager::GetThrottleableAppPaths(v4, &v14);
  else
    ThrottleableAppPaths = SystemSettings::DataModel::CAppThrottlePolicyManager::GetThrottleableAppPaths(v4, &v14);
  v6 = ThrottleableAppPaths;
  if ( ThrottleableAppPaths >= 0 )
  {
    v7 = v14;
    for ( i = (void **)*v14; i != v7; i = (void **)*i )
    {
      v9 = (unsigned __int16 *)(i + 2);
      if ( (unsigned __int64)i[5] >= 8 )
        v9 = *(unsigned __int16 **)v9;
      SystemSettings::DataModel::CBatterySaverUsageDataSingleton::AddtoApps((__int64)this, v9, 0, 0.0, 1, 0, 2, 0);
    }
    v6 = 0;
  }
  if ( (_QWORD)v16 )
  {
    operator delete((void *)v16);
    v16 = 0LL;
    v17 = 0LL;
  }
  v10 = (void **)*v14;
  *v14 = v14;
  v14[1] = v14;
  v15 = 0LL;
  v11 = v14;
  if ( v10 != v14 )
  {
    do
    {
      v12 = (void **)*v10;
      std::wstring::`scalar deleting destructor'(v10 + 2);
      operator delete(v10);
      v10 = v12;
      v11 = v14;
    }
    while ( v12 != v14 );
  }
  operator delete(v11);
  return v6;
}
