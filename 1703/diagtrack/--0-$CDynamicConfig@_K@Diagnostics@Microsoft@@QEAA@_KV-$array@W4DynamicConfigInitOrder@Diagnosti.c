/*
 * XREFs of ??0?$CDynamicConfig@_K@Diagnostics@Microsoft@@QEAA@_KV?$array@W4DynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@2_NV54@3@Z @ 0x18006F5A8
 * Callers:
 *     ?CreateOneSettingsConfig@?$CDynamicConfig@_K@Diagnostics@Microsoft@@SA?AV123@AEB_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x18006F250 (-CreateOneSettingsConfig@-$CDynamicConfig@_K@Diagnostics@Microsoft@@SA-AV123@AEB_KV-$basic_strin.c)
 *     ?CreateOneSettingsRegistryConfig@?$CDynamicConfig@_K@Diagnostics@Microsoft@@SA?AV123@AEB_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1V45@_N3@Z @ 0x18006F304 (-CreateOneSettingsRegistryConfig@-$CDynamicConfig@_K@Diagnostics@Microsoft@@SA-AV123@AEB_KAEBV-$.c)
 *     ?CreateRegistryConfig@?$CDynamicConfig@_K@Diagnostics@Microsoft@@SA?AV123@AEB_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1_N@Z @ 0x18006F3C8 (-CreateRegistryConfig@-$CDynamicConfig@_K@Diagnostics@Microsoft@@SA-AV123@AEB_KAEBV-$basic_strin.c)
 * Callees:
 *     ?_Tidy@?$_Func_class@XAEBU_SEB_EVENT_HEADER@@U_Nil@wistd@@U23@U23@U23@U23@U23@@wistd@@IEAAXXZ @ 0x18000E0FC (-_Tidy@-$_Func_class@XAEBU_SEB_EVENT_HEADER@@U_Nil@wistd@@U23@U23@U23@U23@U23@@wistd@@IEAAXXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUregistry_watcher_state@23@@Z @ 0x18001773C (-reset@-$unique_storage@U-$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@.c)
 *     ?RegisterSettingsReceiver@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@@Z @ 0x180031DC0 (-RegisterSettingsReceiver@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@@.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x180046ED0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180047218 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180060724 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?UpdateRegistryValue@?$CDynamicConfig@_K@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18006F8B8 (-UpdateRegistryValue@-$CDynamicConfig@_K@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?UpdateOneSettingsValue@?$CDynamicConfig@_K@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18006F8F8 (-UpdateOneSettingsValue@-$CDynamicConfig@_K@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?make_registry_watcher_nothrow@wil@@YA?AV?$unique_any_t@V?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@1@PEAUHKEY__@@PEBG_N$$QEAV?$function@$$A6AXW4RegistryChangeKind@wil@@@Z@wistd@@@Z @ 0x18006FB40 (-make_registry_watcher_nothrow@wil@@YA-AV-$unique_any_t@V-$registry_watcher_t@V-$unique_storage@.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@Z @ 0x18007A774 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800CC900 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??_Gregistry_watcher_state@details@wil@@QEAAPEAXI@Z @ 0x1800D4C74 (--_Gregistry_watcher_state@details@wil@@QEAAPEAXI@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_RTL_SRWLOCK@@@Z @ 0x1800D67B0 (-reset@-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclus.c)
 */

// Hidden C++ exception states: #wind=8
struct Microsoft::Diagnostics::ISettingReceiver *__fastcall Microsoft::Diagnostics::CDynamicConfig<unsigned __int64>::CDynamicConfig<unsigned __int64>(
        struct Microsoft::Diagnostics::ISettingReceiver *a1,
        __int64 a2,
        __int64 a3,
        const void **a4,
        const void **a5,
        char a6,
        wil::details::registry_watcher_state *a7,
        char a8)
{
  volatile signed __int32 *v12; // r12
  const char *v13; // r9
  char v14; // r8
  char v15; // dl
  struct Microsoft::Diagnostics::ISettingReceiver *i; // rax
  volatile signed __int32 *v17; // rbx
  volatile signed __int32 *v18; // rax
  int v20; // r9d
  const void **v21; // r8
  wil::details::registry_watcher_state **registry_watcher_nothrow; // rax
  __int64 v23; // rdx
  wil::details::registry_watcher_state **v24; // rbx
  __int64 v25; // rdx
  PSRWLOCK SRWLock; // [rsp+38h] [rbp-D0h] BYREF
  wil::details::registry_watcher_state *v27[10]; // [rsp+40h] [rbp-C8h] BYREF
  const void *Src[5]; // [rsp+90h] [rbp-78h] BYREF
  _QWORD v29[14]; // [rsp+B8h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+170h] [rbp+68h]

  v27[1] = (wil::details::registry_watcher_state *)-2LL;
  v27[2] = a1;
  v27[9] = a7;
  *(_QWORD *)a1 = &Microsoft::Diagnostics::CDynamicConfig<unsigned __int64>::`vftable';
  _Mtx_init_in_situ((struct Microsoft::Diagnostics::ISettingReceiver *)((char *)a1 + 8), 258);
  v12 = (volatile signed __int32 *)((char *)a1 + 88);
  *((_QWORD *)a1 + 11) = *(_QWORD *)a3;
  *((_DWORD *)a1 + 24) = *(_DWORD *)(a3 + 8);
  *((_QWORD *)a1 + 13) = a2;
  std::wstring::wstring((const void **)a1 + 14, a4);
  std::wstring::wstring((const void **)a1 + 18, a5);
  *((_WORD *)a1 + 88) = 0;
  *((_QWORD *)a1 + 24) = 0LL;
  std::wstring::wstring((_QWORD *)a1 + 25, a7);
  *((_BYTE *)a1 + 232) = a8;
  *(_WORD *)((char *)a1 + 233) = 0;
  if ( !*((_DWORD *)a1 + 22) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x63,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
      v13);
    __debugbreak();
  }
  if ( *v12 == 3 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x64,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
      v13);
    __debugbreak();
  }
  v14 = 0;
  v15 = 0;
  for ( i = (struct Microsoft::Diagnostics::ISettingReceiver *)((char *)a1 + 88);
        i != (struct Microsoft::Diagnostics::ISettingReceiver *)((char *)a1 + 100);
        i = (struct Microsoft::Diagnostics::ISettingReceiver *)((char *)i + 4) )
  {
    if ( v15 || v14 )
    {
      v13 = (const char *)retaddr;
      if ( *(_DWORD *)i != 3 )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x70,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
          (const char *)retaddr);
        __debugbreak();
      }
    }
    if ( !*(_DWORD *)i )
      v15 = 1;
    if ( *(_DWORD *)i == 3 )
      v14 = 1;
  }
  if ( !v15 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x7F,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
      v13);
    __debugbreak();
  }
  v17 = (volatile signed __int32 *)((char *)a1 + 100);
  v27[3] = (struct Microsoft::Diagnostics::ISettingReceiver *)((char *)a1 + 100);
  v27[4] = (struct Microsoft::Diagnostics::ISettingReceiver *)((char *)a1 + 100);
  v27[5] = (struct Microsoft::Diagnostics::ISettingReceiver *)((char *)a1 + 88);
  v18 = (volatile signed __int32 *)((char *)a1 + 88);
  do
  {
    if ( *v18 == 1 )
      break;
    ++v18;
  }
  while ( v18 != v17 );
  if ( v18 != v17 )
  {
    if ( !*((_QWORD *)a1 + 16) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x38,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
        v13);
      __debugbreak();
    }
    if ( !*((_QWORD *)a1 + 20) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x39,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
        v13);
      __debugbreak();
    }
    *((_BYTE *)a1 + 177) = Microsoft::Diagnostics::CDynamicConfig<unsigned __int64>::UpdateRegistryValue(a1);
  }
  v27[6] = (struct Microsoft::Diagnostics::ISettingReceiver *)((char *)a1 + 100);
  v27[7] = (struct Microsoft::Diagnostics::ISettingReceiver *)((char *)a1 + 100);
  v27[8] = (struct Microsoft::Diagnostics::ISettingReceiver *)((char *)a1 + 88);
  while ( v12 != v17 && *v12 != 2 )
    ++v12;
  if ( v12 != v17 )
  {
    if ( !*((_QWORD *)a1 + 27) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x41,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
        v13);
      __debugbreak();
    }
    if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18024C4B0, 0LL, 0LL) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x44,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
        v13);
LABEL_47:
      wil::srwlock::lock_exclusive((__int64)(v17 + 36), (__int64)&SRWLock);
      if ( _InterlockedExchangeAdd(v17 + 35, 0xFFFFFFFF) == 1 )
      {
        wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
          &SRWLock,
          0LL);
        if ( v17 )
          wil::details::registry_watcher_state::`scalar deleting destructor'(
            (wil::details::registry_watcher_state *)v17,
            v23);
      }
      if ( SRWLock )
        ReleaseSRWLockExclusive(SRWLock);
LABEL_39:
      wistd::_Func_class<void,_SEB_EVENT_HEADER const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
        (__int64)v29,
        v23);
      wistd::_Func_class<void,_SEB_EVENT_HEADER const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
        (__int64)v29,
        v25);
      std::wstring::_Tidy_deallocate_only((__int64)Src);
      goto LABEL_31;
    }
    *((_BYTE *)a1 + 234) = Microsoft::Diagnostics::CDynamicConfig<unsigned __int64>::UpdateOneSettingsValue(a1);
  }
  if ( *((_BYTE *)a1 + 232) )
    Microsoft::Diagnostics::CSettingsManager::RegisterSettingsReceiver(xmmword_18024C4B0, a1);
  if ( a6 )
  {
    std::wstring::wstring(Src, (const void **)a1 + 14);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(Src);
    v29[0] = off_18019BEE0;
    v29[1] = a1;
    v29[13] = v29;
    v21 = Src;
    if ( Src[3] >= (const void *)8 )
      LODWORD(v21) = Src[0];
    registry_watcher_nothrow = (wil::details::registry_watcher_state **)wil::make_registry_watcher_nothrow(
                                                                          (unsigned int)v27,
                                                                          -2147483646,
                                                                          (_DWORD)v21,
                                                                          v20,
                                                                          (__int64)v29);
    v24 = registry_watcher_nothrow;
    if ( (wil::details::registry_watcher_state **)((char *)a1 + 192) != registry_watcher_nothrow )
    {
      wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,0,std::nullptr_t>>::reset(
        (wil::details::registry_watcher_state **)a1 + 24,
        *registry_watcher_nothrow);
      *v24 = 0LL;
    }
    v17 = (volatile signed __int32 *)v27[0];
    if ( !v27[0] )
      goto LABEL_39;
    goto LABEL_47;
  }
LABEL_31:
  std::wstring::_Tidy_deallocate_only((__int64)a7);
  return a1;
}
