/*
 * XREFs of ?InitializeThrottlePolicyFriendlyNameHelper@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A0604
 * Callers:
 *     ?OnSingletonInit@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x1800A11E0 (-OnSingletonInit@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180010830 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18005B438 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??_G?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAPEAXI@Z @ 0x18005D5D0 (--_G-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAPEAXI@Z.c)
 *     ?GetExePathFromDevicePath@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAGPEAPEAG@Z @ 0x18009FFF0 (-GetExePathFromDevicePath@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAGPEA.c)
 *     ?GetExecutableFriendlyNames@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAGPEAPEAG@Z @ 0x1800A01D0 (-GetExecutableFriendlyNames@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAGP.c)
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@2@PEAU32@0@Z @ 0x1800A243C (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@V-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ?_Init@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@IEAAX_K@Z @ 0x1800A24BC (-_Init@-$_Hash@V-$_Uset_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$.c)
 *     ?AddFriendlyNameMapping@CAppThrottlePolicyFriendlyNameHelper@DataModel@SystemSettings@@QEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x1800A5DE4 (-AddFriendlyNameMapping@CAppThrottlePolicyFriendlyNameHelper@DataModel@SystemSettings@@QEAAJV-$b.c)
 *     ?GetThrottleableAppPaths@CAppThrottlePolicyManager@DataModel@SystemSettings@@QEAAJPEAV?$unordered_set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1800A6120 (-GetThrottleableAppPaths@CAppThrottlePolicyManager@DataModel@SystemSettings@@QEAAJPEAV-$unordere.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall SystemSettings::DataModel::CBatterySaverUsageDataSingleton::InitializeThrottlePolicyFriendlyNameHelper(
        SystemSettings::DataModel::CBatterySaverUsageDataSingleton *this)
{
  __int64 v2; // rcx
  int ThrottleableAppPaths; // eax
  unsigned int v4; // esi
  void **v5; // rdi
  void **i; // rbx
  unsigned __int16 *v7; // rdx
  SystemSettings::DataModel::CBatterySaverUsageDataSingleton *v8; // rcx
  _QWORD *v9; // rsi
  void **v10; // rax
  __int64 v11; // rcx
  void **v12; // rdi
  void **v13; // rcx
  void **v14; // rbx
  void **v16; // [rsp+20h] [rbp-59h] BYREF
  __int64 v17; // [rsp+28h] [rbp-51h]
  __int128 v18; // [rsp+30h] [rbp-49h]
  __int64 v19; // [rsp+40h] [rbp-39h]
  float v20; // [rsp+58h] [rbp-21h]
  __int64 v21; // [rsp+60h] [rbp-19h]
  _QWORD v22[4]; // [rsp+68h] [rbp-11h] BYREF
  void *v23[9]; // [rsp+88h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]
  unsigned __int16 *v25; // [rsp+E8h] [rbp+6Fh] BYREF
  unsigned __int16 *v26; // [rsp+F0h] [rbp+77h] BYREF
  void **v27; // [rsp+F8h] [rbp+7Fh]

  v21 = -2LL;
  v25 = (unsigned __int16 *)&v16;
  v16 = 0LL;
  v17 = 0LL;
  v16 = (void **)std::_List_alloc<0,std::_List_base_types<std::wstring>>::_Buynode0(this, 0LL, 0LL);
  v18 = 0LL;
  v19 = 0LL;
  v20 = FLOAT_1_0;
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::_Init(
    &v16,
    8LL);
  ThrottleableAppPaths = SystemSettings::DataModel::CAppThrottlePolicyManager::GetThrottleableAppPaths(v2, &v16);
  v4 = ThrottleableAppPaths;
  if ( ThrottleableAppPaths >= 0 )
  {
    v5 = v16;
    for ( i = (void **)*v16; i != v5; i = (void **)*i )
    {
      v25 = 0LL;
      if ( (unsigned __int64)i[5] < 8 )
        v7 = (unsigned __int16 *)(i + 2);
      else
        v7 = (unsigned __int16 *)i[2];
      if ( (int)SystemSettings::DataModel::CBatterySaverUsageDataSingleton::GetExePathFromDevicePath(this, v7, &v25) >= 0 )
      {
        v26 = 0LL;
        if ( (int)SystemSettings::DataModel::CBatterySaverUsageDataSingleton::GetExecutableFriendlyNames(
                    v8,
                    (const WCHAR *)v25,
                    &v26) >= 0 )
        {
          v25 = (unsigned __int16 *)v22;
          v27 = v23;
          v9 = std::wstring::wstring(v22);
          v10 = std::wstring::wstring(v23, (void **)v26);
          SystemSettings::DataModel::CAppThrottlePolicyFriendlyNameHelper::AddFriendlyNameMapping(v11, v10, v9);
        }
      }
    }
    v4 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x2F6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\batterysaver\\lib\\batterysaverusagedatasingleton.cpp",
      (const char *)(unsigned int)ThrottleableAppPaths);
  }
  if ( (_QWORD)v18 )
  {
    operator delete((void *)v18);
    v18 = 0LL;
    v19 = 0LL;
  }
  v12 = (void **)*v16;
  *v16 = v16;
  v16[1] = v16;
  v17 = 0LL;
  v13 = v16;
  if ( v12 != v16 )
  {
    do
    {
      v14 = (void **)*v12;
      std::wstring::`scalar deleting destructor'(v12 + 2);
      operator delete(v12);
      v12 = v14;
      v13 = v16;
    }
    while ( v14 != v16 );
  }
  operator delete(v13);
  return v4;
}
