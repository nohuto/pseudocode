/*
 * XREFs of ??1PrivacyEvents@Diagnostics@Microsoft@@QEAA@XZ @ 0x180063170
 * Callers:
 *     ??1UserManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180063808 (--1UserManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::UserManager::UserManager_::_1_::dtor$8 @ 0x180070333 (_Microsoft--Diagnostics--UserManager--UserManager_--_1_--dtor$8.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??_Gregistry_watcher_state@details@wil@@QEAAPEAXI@Z @ 0x180046AF0 (--_Gregistry_watcher_state@details@wil@@QEAAPEAXI@Z.c)
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z @ 0x18004A1E8 (-delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_RTL_SRWLOCK@@@Z @ 0x18004A320 (-reset@-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclus.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UPersonalizationInformation@PrivacyEvents@Diagnostics@Microsoft@@U?$less@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UPersonalizationInformation@PrivacyEvents@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UPersonalizationInformation@PrivacyEvents@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UPersonalizationInformation@PrivacyEvents@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@0@Z @ 0x18006B224 (-erase@-$_Tree@V-$_Tmap_traits@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@.c)
 */

void __fastcall Microsoft::Diagnostics::PrivacyEvents::~PrivacyEvents(
        Microsoft::Diagnostics::PrivacyEvents *this,
        struct wil::details::wnf_subscription_state_base *a2)
{
  wil::details *v3; // rcx
  __int64 v4; // rdi
  void *v5; // rdx
  __int64 v6; // rdi
  void *v7; // rdx
  __int64 v8; // rdi
  void *v9; // rdx
  PSRWLOCK SRWLock; // [rsp+50h] [rbp+8h] BYREF
  PSRWLOCK v11; // [rsp+58h] [rbp+10h] BYREF
  PSRWLOCK v12; // [rsp+60h] [rbp+18h] BYREF
  char v13; // [rsp+68h] [rbp+20h] BYREF

  v3 = (wil::details *)*((_QWORD *)this + 15);
  if ( v3 )
    wil::details::delete_wnf_subscription_state(v3, a2);
  v4 = *((_QWORD *)this + 14);
  if ( v4 )
  {
    AcquireSRWLockExclusive((PSRWLOCK)(v4 + 144));
    SRWLock = (PSRWLOCK)(v4 + 144);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v4 + 140), 0xFFFFFFFF) == 1 )
    {
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
        &SRWLock,
        0LL);
      wil::details::registry_watcher_state::`scalar deleting destructor'((wil::details::registry_watcher_state *)v4, v5);
    }
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
  }
  v6 = *((_QWORD *)this + 13);
  if ( v6 )
  {
    AcquireSRWLockExclusive((PSRWLOCK)(v6 + 144));
    v11 = (PSRWLOCK)(v6 + 144);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 140), 0xFFFFFFFF) == 1 )
    {
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
        &v11,
        0LL);
      wil::details::registry_watcher_state::`scalar deleting destructor'((wil::details::registry_watcher_state *)v6, v7);
    }
    if ( v11 )
      ReleaseSRWLockExclusive(v11);
  }
  v8 = *((_QWORD *)this + 12);
  if ( v8 )
  {
    AcquireSRWLockExclusive((PSRWLOCK)(v8 + 144));
    v12 = (PSRWLOCK)(v8 + 144);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v8 + 140), 0xFFFFFFFF) == 1 )
    {
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
        &v12,
        0LL);
      wil::details::registry_watcher_state::`scalar deleting destructor'((wil::details::registry_watcher_state *)v8, v9);
    }
    if ( v12 )
      ReleaseSRWLockExclusive(v12);
  }
  std::_Tree<std::_Tmap_traits<std::wstring const,Microsoft::Diagnostics::PrivacyEvents::PersonalizationInformation,std::less<std::wstring const>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::PrivacyEvents::PersonalizationInformation>>,0>>::erase(
    (char *)this + 80,
    &v13,
    **((_QWORD **)this + 10),
    *((_QWORD *)this + 10));
  std::_Deallocate(*((char **)this + 10), 1uLL, 0x50uLL);
  _Mtx_destroy_in_situ(this);
}
