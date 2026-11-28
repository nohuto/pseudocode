/*
 * XREFs of ??1CUserManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800E3864
 * Callers:
 *     ??_GCUserManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800E426C (--_GCUserManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 * Callees:
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180060724 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_Tidy@?$vector@UUserInformation@CUserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x1800717A0 (-_Tidy@-$vector@UUserInformation@CUserManager@Diagnostics@Microsoft@@V-$allocator@UUserInformati.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ??_Gregistry_watcher_state@details@wil@@QEAAPEAXI@Z @ 0x1800D4C74 (--_Gregistry_watcher_state@details@wil@@QEAAPEAXI@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_RTL_SRWLOCK@@@Z @ 0x1800D67B0 (-reset@-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclus.c)
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z @ 0x1800D7F1C (-delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UPersonalizationInformation@CUserManager@Diagnostics@Microsoft@@U?$less@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UPersonalizationInformation@CUserManager@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UPersonalizationInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UPersonalizationInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@0@Z @ 0x1800E6478 (-erase@-$_Tree@V-$_Tmap_traits@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@EU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@E@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@E@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@E@std@@@std@@@std@@@2@0@Z @ 0x1800E7C64 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@EU-.c)
 */

void __fastcall Microsoft::Diagnostics::CUserManager::~CUserManager(
        Microsoft::Diagnostics::CUserManager *this,
        struct wil::details::wnf_subscription_state_base *a2)
{
  wil::details *v3; // rcx
  volatile signed __int32 *v4; // rbx
  void *v5; // rdx
  volatile signed __int32 *v6; // rbx
  void *v7; // rdx
  volatile signed __int32 *v8; // rbx
  void *v9; // rdx
  struct wil::details::wnf_subscription_state_base *v10; // rdx
  wil::details *v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rbx
  __int64 v14; // rsi
  __int64 v15; // rcx
  __int64 v16; // rbx
  __int64 v17; // rsi
  __int64 v18; // rcx
  __int64 v19; // rbx
  __int64 v20; // rsi
  _BYTE v21[32]; // [rsp+28h] [rbp-20h] BYREF
  PSRWLOCK SRWLock; // [rsp+50h] [rbp+8h] BYREF
  PSRWLOCK v23; // [rsp+58h] [rbp+10h] BYREF
  PSRWLOCK v24; // [rsp+60h] [rbp+18h] BYREF
  char v25; // [rsp+68h] [rbp+20h] BYREF

  v3 = (wil::details *)*((_QWORD *)this + 51);
  if ( v3 )
    wil::details::delete_wnf_subscription_state(v3, a2);
  v4 = (volatile signed __int32 *)*((_QWORD *)this + 50);
  if ( v4 )
  {
    wil::srwlock::lock_exclusive((__int64)(v4 + 36), (__int64)&SRWLock);
    if ( _InterlockedExchangeAdd(v4 + 35, 0xFFFFFFFF) == 1 )
    {
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
        &SRWLock,
        0LL);
      wil::details::registry_watcher_state::`scalar deleting destructor'((wil::details::registry_watcher_state *)v4, v5);
    }
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
  }
  v6 = (volatile signed __int32 *)*((_QWORD *)this + 49);
  if ( v6 )
  {
    wil::srwlock::lock_exclusive((__int64)(v6 + 36), (__int64)&v23);
    if ( _InterlockedExchangeAdd(v6 + 35, 0xFFFFFFFF) == 1 )
    {
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
        &v23,
        0LL);
      wil::details::registry_watcher_state::`scalar deleting destructor'((wil::details::registry_watcher_state *)v6, v7);
    }
    if ( v23 )
      ReleaseSRWLockExclusive(v23);
  }
  v8 = (volatile signed __int32 *)*((_QWORD *)this + 48);
  if ( v8 )
  {
    wil::srwlock::lock_exclusive((__int64)(v8 + 36), (__int64)&v24);
    if ( _InterlockedExchangeAdd(v8 + 35, 0xFFFFFFFF) == 1 )
    {
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
        &v24,
        0LL);
      wil::details::registry_watcher_state::`scalar deleting destructor'((wil::details::registry_watcher_state *)v8, v9);
    }
    if ( v24 )
      ReleaseSRWLockExclusive(v24);
  }
  std::_Tree<std::_Tmap_traits<std::wstring const,Microsoft::Diagnostics::CUserManager::PersonalizationInformation,std::less<std::wstring const>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::CUserManager::PersonalizationInformation>>,0>>::erase(
    (char *)this + 368,
    &v25,
    **((_QWORD **)this + 46),
    *((_QWORD *)this + 46));
  std::_Deallocate(*((char **)this + 46), 1uLL, 0x50uLL);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::CUserManager *)((char *)this + 288));
  std::_Tree<std::_Tmap_traits<std::wstring,unsigned char,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,unsigned char>>,0>>::erase(
    (char *)this + 272,
    v21,
    **((_QWORD **)this + 34),
    *((_QWORD *)this + 34));
  std::_Deallocate(*((char **)this + 34), 1uLL, 0x48uLL);
  v11 = (wil::details *)*((_QWORD *)this + 33);
  if ( v11 )
    wil::details::delete_wnf_subscription_state(v11, v10);
  v12 = *((_QWORD *)this + 30);
  if ( v12 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  v13 = *((_QWORD *)this + 27);
  if ( v13 )
  {
    v14 = *((_QWORD *)this + 28);
    while ( v13 != v14 )
    {
      v15 = *(_QWORD *)(v13 + 56);
      if ( v15 )
      {
        LOBYTE(v10) = v15 != v13;
        (*(void (__fastcall **)(__int64, struct wil::details::wnf_subscription_state_base *))(*(_QWORD *)v15 + 32LL))(
          v15,
          v10);
        *(_QWORD *)(v13 + 56) = 0LL;
      }
      v13 += 64LL;
    }
    std::_Deallocate(*((char **)this + 27), (__int64)(*((_QWORD *)this + 29) - *((_QWORD *)this + 27)) >> 6, 0x40uLL);
    *((_QWORD *)this + 27) = 0LL;
    *((_QWORD *)this + 28) = 0LL;
    *((_QWORD *)this + 29) = 0LL;
  }
  v16 = *((_QWORD *)this + 24);
  if ( v16 )
  {
    v17 = *((_QWORD *)this + 25);
    while ( v16 != v17 )
    {
      v18 = *(_QWORD *)(v16 + 56);
      if ( v18 )
      {
        LOBYTE(v10) = v18 != v16;
        (*(void (__fastcall **)(__int64, struct wil::details::wnf_subscription_state_base *))(*(_QWORD *)v18 + 32LL))(
          v18,
          v10);
        *(_QWORD *)(v16 + 56) = 0LL;
      }
      v16 += 64LL;
    }
    std::_Deallocate(*((char **)this + 24), (__int64)(*((_QWORD *)this + 26) - *((_QWORD *)this + 24)) >> 6, 0x40uLL);
    *((_QWORD *)this + 24) = 0LL;
    *((_QWORD *)this + 25) = 0LL;
    *((_QWORD *)this + 26) = 0LL;
  }
  v19 = *((_QWORD *)this + 20);
  if ( v19 )
  {
    v20 = *((_QWORD *)this + 21);
    while ( v19 != v20 )
    {
      std::vector<Microsoft::Diagnostics::CUserManager::UserInformation>::_Tidy(v19 + 8);
      v19 += 32LL;
    }
    std::_Deallocate(*((char **)this + 20), (__int64)(*((_QWORD *)this + 22) - *((_QWORD *)this + 20)) >> 5, 0x20uLL);
    *((_QWORD *)this + 20) = 0LL;
    *((_QWORD *)this + 21) = 0LL;
    *((_QWORD *)this + 22) = 0LL;
  }
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::CUserManager *)((char *)this + 80));
  _Mtx_destroy_in_situ(this);
}
