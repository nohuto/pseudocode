/*
 * XREFs of ?UpdatePersonalizationHandlersForSession@CUserManager@Diagnostics@Microsoft@@AEAAXK@Z @ 0x18003F690
 * Callers:
 *     ??0CUserManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003EECC (--0CUserManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?SetInteractiveSessionId@CUserManager@Diagnostics@Microsoft@@AEAAXK@Z @ 0x18003FD20 (-SetInteractiveSessionId@CUserManager@Diagnostics@Microsoft@@AEAAXK@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1800064F8 (_TlgCreateWsz.c)
 *     ?_Tidy@?$_Func_class@XAEBU_SEB_EVENT_HEADER@@U_Nil@wistd@@U23@U23@U23@U23@U23@@wistd@@IEAAXXZ @ 0x18000E0FC (-_Tidy@-$_Func_class@XAEBU_SEB_EVENT_HEADER@@U_Nil@wistd@@U23@U23@U23@U23@U23@@wistd@@IEAAXXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUregistry_watcher_state@23@@Z @ 0x18001773C (-reset@-$unique_storage@U-$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z @ 0x18001BFDC (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18001BFDC.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z @ 0x180032B5C (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180032B5C.c)
 *     ?GetUserSidForSession@CUserManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z @ 0x1800403A4 (-GetUserSidForSession@CUserManager@Diagnostics@Microsoft@@QEAA-AV-$basic_string@GU-$char_traits@.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180047218 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180060724 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?make_registry_watcher_nothrow@wil@@YA?AV?$unique_any_t@V?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@1@PEAUHKEY__@@PEBG_N$$QEAV?$function@$$A6AXW4RegistryChangeKind@wil@@@Z@wistd@@@Z @ 0x18006FB40 (-make_registry_watcher_nothrow@wil@@YA-AV-$unique_any_t@V-$registry_watcher_t@V-$unique_storage@.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ??_Gregistry_watcher_state@details@wil@@QEAAPEAXI@Z @ 0x1800D4C74 (--_Gregistry_watcher_state@details@wil@@QEAAPEAXI@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_RTL_SRWLOCK@@@Z @ 0x1800D67B0 (-reset@-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclus.c)
 */

// Hidden C++ exception states: #wind=13
void __fastcall Microsoft::Diagnostics::CUserManager::UpdatePersonalizationHandlersForSession(
        Microsoft::Diagnostics::CUserManager *this,
        int a2)
{
  Microsoft::Diagnostics::CUserManager *v2; // rsi
  _QWORD *v3; // rax
  _QWORD *v4; // rax
  int v5; // r9d
  wil::details::registry_watcher_state **registry_watcher_nothrow; // rax
  wil::details::registry_watcher_state **v7; // rdi
  volatile signed __int32 *v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // rdx
  const char *v11; // r9
  _QWORD *v12; // rax
  _QWORD *v13; // rax
  int v14; // r9d
  wil::details::registry_watcher_state **v15; // rax
  wil::details::registry_watcher_state **v16; // rdi
  volatile signed __int32 *v17; // rdi
  __int64 v18; // rdx
  __int64 v19; // rdx
  const char *v20; // r9
  const WCHAR *v21; // rdx
  UINT32 cData; // r10d
  LPCGUID v23; // r8
  LPCGUID v24; // r9
  unsigned int v25; // edx
  unsigned int v26; // edx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp-288h] BYREF
  PSRWLOCK v28; // [rsp+38h] [rbp-280h] BYREF
  int v29; // [rsp+40h] [rbp-278h] BYREF
  Microsoft::Diagnostics::CUserManager *v30; // [rsp+48h] [rbp-270h]
  wil::details::registry_watcher_state *v31; // [rsp+50h] [rbp-268h] BYREF
  wil::details::registry_watcher_state *v32[4]; // [rsp+58h] [rbp-260h] BYREF
  LPCWSTR pwsz[4]; // [rsp+78h] [rbp-240h] BYREF
  Microsoft::Diagnostics::CUserManager *v34; // [rsp+98h] [rbp-220h]
  _BYTE v35[32]; // [rsp+A0h] [rbp-218h] BYREF
  Microsoft::Diagnostics::CUserManager *v36; // [rsp+C0h] [rbp-1F8h]
  _BYTE v37[40]; // [rsp+C8h] [rbp-1F0h] BYREF
  _QWORD v38[2]; // [rsp+F0h] [rbp-1C8h] BYREF
  _BYTE v39[88]; // [rsp+100h] [rbp-1B8h] BYREF
  _QWORD *v40; // [rsp+158h] [rbp-160h]
  _QWORD v41[2]; // [rsp+160h] [rbp-158h] BYREF
  _BYTE v42[88]; // [rsp+170h] [rbp-148h] BYREF
  _QWORD *v43; // [rsp+1C8h] [rbp-F0h]
  _QWORD v44[4]; // [rsp+1D0h] [rbp-E8h] BYREF
  _QWORD Src[4]; // [rsp+1F0h] [rbp-C8h] BYREF
  _QWORD v46[4]; // [rsp+210h] [rbp-A8h] BYREF
  _QWORD v47[4]; // [rsp+230h] [rbp-88h] BYREF
  _BYTE pData[32]; // [rsp+250h] [rbp-68h] BYREF
  _BYTE v49[16]; // [rsp+270h] [rbp-48h] BYREF
  int *v50; // [rsp+280h] [rbp-38h]
  UINT32 v51; // [rsp+288h] [rbp-30h]
  int v52; // [rsp+28Ch] [rbp-2Ch]
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+0h]

  v32[2] = (wil::details::registry_watcher_state *)-2LL;
  v2 = this;
  v30 = this;
  v29 = a2;
  Microsoft::Diagnostics::CUserManager::GetUserSidForSession(this, pwsz);
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
  {
    v21 = (const WCHAR *)pwsz;
    if ( pwsz[3] >= (LPCWSTR)8 )
      v21 = pwsz[0];
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v49, v21);
    v50 = &v29;
    v51 = cData;
    v52 = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801C97B9, v23, v24, cData, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  try
  {
    v34 = v2;
    std::wstring::wstring(v35, pwsz);
    v40 = 0LL;
    v28 = (PSRWLOCK)v38;
    v31 = (wil::details::registry_watcher_state *)v38;
    v38[0] = off_18019BE50;
    v38[1] = v34;
    std::wstring::wstring(v39, v35);
    v40 = v38;
    v3 = std::operator+<unsigned short>(Src, (__int64)pwsz, L"\\");
    v4 = std::operator+<unsigned short>(v44, v3, L"Software\\Microsoft\\Windows\\CurrentVersion\\Privacy");
    if ( v4[3] >= 8uLL )
      v4 = (_QWORD *)*v4;
    registry_watcher_nothrow = (wil::details::registry_watcher_state **)wil::make_registry_watcher_nothrow(
                                                                          (unsigned int)v32,
                                                                          -2147483645,
                                                                          (_DWORD)v4,
                                                                          v5,
                                                                          (__int64)v38);
    v7 = registry_watcher_nothrow;
    if ( (wil::details::registry_watcher_state **)((char *)v2 + 392) != registry_watcher_nothrow )
    {
      wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,0,std::nullptr_t>>::reset(
        (wil::details::registry_watcher_state **)v2 + 49,
        *registry_watcher_nothrow);
      *v7 = 0LL;
    }
    v8 = (volatile signed __int32 *)v32[0];
    if ( v32[0] )
    {
      wil::srwlock::lock_exclusive((char *)v32[0] + 144, &SRWLock);
      if ( _InterlockedExchangeAdd(v8 + 35, 0xFFFFFFFF) == 1 )
      {
        wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
          &SRWLock,
          0LL);
        if ( v8 )
          wil::details::registry_watcher_state::`scalar deleting destructor'(
            (wil::details::registry_watcher_state *)v8,
            v25);
      }
      if ( SRWLock )
        ReleaseSRWLockExclusive(SRWLock);
    }
    std::wstring::_Tidy_deallocate_only(v44);
    std::wstring::_Tidy_deallocate_only(Src);
    wistd::_Func_class<void,_SEB_EVENT_HEADER const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
      (__int64)v38,
      v9);
    wistd::_Func_class<void,_SEB_EVENT_HEADER const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
      (__int64)v38,
      v10);
    std::wstring::_Tidy_deallocate_only(v35);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x4C7,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
      v11);
    v2 = v30;
  }
  try
  {
    v36 = v2;
    std::wstring::wstring(v37, pwsz);
    v43 = 0LL;
    v30 = (Microsoft::Diagnostics::CUserManager *)v41;
    v32[3] = (wil::details::registry_watcher_state *)v41;
    v41[0] = off_18019BE20;
    v41[1] = v36;
    std::wstring::wstring(v42, v37);
    v43 = v41;
    v12 = std::operator+<unsigned short>(v47, (__int64)pwsz, L"\\");
    v13 = std::operator+<unsigned short>(v46, v12, L"Software\\Policies\\Microsoft\\Windows\\CloudContent");
    if ( v13[3] >= 8uLL )
      v13 = (_QWORD *)*v13;
    v15 = (wil::details::registry_watcher_state **)wil::make_registry_watcher_nothrow(
                                                     (unsigned int)&v31,
                                                     -2147483645,
                                                     (_DWORD)v13,
                                                     v14,
                                                     (__int64)v41);
    v16 = v15;
    if ( (wil::details::registry_watcher_state **)((char *)v2 + 400) != v15 )
    {
      wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,0,std::nullptr_t>>::reset(
        (wil::details::registry_watcher_state **)v2 + 50,
        *v15);
      *v16 = 0LL;
    }
    v17 = (volatile signed __int32 *)v31;
    if ( v31 )
    {
      wil::srwlock::lock_exclusive((char *)v31 + 144, &v28);
      if ( _InterlockedExchangeAdd(v17 + 35, 0xFFFFFFFF) == 1 )
      {
        wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
          &v28,
          0LL);
        if ( v17 )
          wil::details::registry_watcher_state::`scalar deleting destructor'(
            (wil::details::registry_watcher_state *)v17,
            v26);
      }
      if ( v28 )
        ReleaseSRWLockExclusive(v28);
    }
    std::wstring::_Tidy_deallocate_only(v46);
    std::wstring::_Tidy_deallocate_only(v47);
    wistd::_Func_class<void,_SEB_EVENT_HEADER const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
      (__int64)v41,
      v18);
    wistd::_Func_class<void,_SEB_EVENT_HEADER const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
      (__int64)v41,
      v19);
    std::wstring::_Tidy_deallocate_only(v37);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x4D4,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
      v20);
  }
  std::wstring::_Tidy_deallocate_only(pwsz);
}
