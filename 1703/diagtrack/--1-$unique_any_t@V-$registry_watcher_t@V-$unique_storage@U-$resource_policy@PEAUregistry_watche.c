/*
 * XREFs of ??1?$unique_any_t@V?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@wil@@QEAA@XZ @ 0x1800C8850
 * Callers:
 *     ??0CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003663C (--0CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::CDynamicConfig_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____::_CDynamicConfig_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______::_1_::dtor$6 @ 0x18008BE8F (_Microsoft--Diagnostics--CDynamicConfig_std--basic_string_unsigned_short_std--char__ea_18008BE8F.c)
 *     _Microsoft::Diagnostics::CDynamicConfig_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____::CDynamicConfig_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______::_1_::dtor$8 @ 0x18008BF45 (_Microsoft--Diagnostics--CDynamicConfig_std--basic_string_unsigned_short_std--char__ea_18008BF45.c)
 *     _Microsoft::Diagnostics::CDynamicConfig_unsigned_long_::_CDynamicConfig_unsigned_long__::_1_::dtor$4 @ 0x18008C05B (_Microsoft--Diagnostics--CDynamicConfig_unsigned_long_--_CDynamicConfig_unsigned_lo_ea_18008C05B.c)
 *     _Microsoft::Diagnostics::CDynamicConfig_unsigned_long_::CDynamicConfig_unsigned_long__::_1_::dtor$4 @ 0x18008C0C0 (_Microsoft--Diagnostics--CDynamicConfig_unsigned_long_--CDynamicConfig_unsigned_lon_ea_18008C0C0.c)
 *     _Microsoft::Diagnostics::CDynamicConfig_unsigned_long_::CDynamicConfig_unsigned_long__::_1_::dtor$5_0 @ 0x18008C153 (_Microsoft--Diagnostics--CDynamicConfig_unsigned_long_--CDynamicConfig_unsigned_lon_ea_18008C153.c)
 *     _Microsoft::Diagnostics::CAsimovSharedPartAState::CAsimovSharedPartAState_::_1_::dtor$16 @ 0x18008EF52 (_Microsoft--Diagnostics--CAsimovSharedPartAState--CAsimovSharedPartAState_--_1_--dtor$16.c)
 *     _Microsoft::Diagnostics::CUserManager::CUserManager_::_1_::dtor$10 @ 0x180090385 (_Microsoft--Diagnostics--CUserManager--CUserManager_--_1_--dtor$10.c)
 *     _Microsoft::Diagnostics::CUserManager::CUserManager_::_1_::dtor$11 @ 0x180090398 (_Microsoft--Diagnostics--CUserManager--CUserManager_--_1_--dtor$11.c)
 *     _Microsoft::Diagnostics::CUserManager::CUserManager_::_1_::dtor$12 @ 0x1800903AB (_Microsoft--Diagnostics--CUserManager--CUserManager_--_1_--dtor$12.c)
 *     _Microsoft::Diagnostics::IAsimovEvent::AddRenderTimePartAFields_::_1_::dtor$213 @ 0x180090F83 (_Microsoft--Diagnostics--IAsimovEvent--AddRenderTimePartAFields_--_1_--dtor$213.c)
 *     _Microsoft::Diagnostics::CDynamicConfig_unsigned___int64_::_CDynamicConfig_unsigned___int64__::_1_::dtor$4 @ 0x1800941A7 (_Microsoft--Diagnostics--CDynamicConfig_unsigned___int64_--_CDynamicConfig_unsigned_ea_1800941A7.c)
 *     _Microsoft::Diagnostics::CDynamicConfig_unsigned___int64_::CDynamicConfig_unsigned___int64__::_1_::dtor$5 @ 0x180094218 (_Microsoft--Diagnostics--CDynamicConfig_unsigned___int64_--CDynamicConfig_unsigned__ea_180094218.c)
 *     ??1CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800D6FD4 (--1CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::CAsimovSharedPartAState::_CAsimovSharedPartAState_::_1_::dtor$14 @ 0x1800D7239 (_Microsoft--Diagnostics--CAsimovSharedPartAState--_CAsimovSharedPartAState_--_1_--dtor$14.c)
 * Callees:
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180060724 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ??_Gregistry_watcher_state@details@wil@@QEAAPEAXI@Z @ 0x1800D4C74 (--_Gregistry_watcher_state@details@wil@@QEAAPEAXI@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_RTL_SRWLOCK@@@Z @ 0x1800D67B0 (-reset@-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclus.c)
 */

void __fastcall wil::unique_any_t<wil::registry_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,0,std::nullptr_t>>,wil::err_returncode_policy>>::~unique_any_t<wil::registry_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,0,std::nullptr_t>>,wil::err_returncode_policy>>(
        volatile signed __int32 **a1)
{
  volatile signed __int32 *v1; // rbx
  unsigned int v2; // edx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  v1 = *a1;
  if ( *a1 )
  {
    wil::srwlock::lock_exclusive((__int64)(v1 + 36), (__int64)&SRWLock);
    if ( _InterlockedExchangeAdd(v1 + 35, 0xFFFFFFFF) == 1 )
    {
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
        &SRWLock,
        0LL);
      if ( v1 )
        wil::details::registry_watcher_state::`scalar deleting destructor'(
          (wil::details::registry_watcher_state *)v1,
          v2);
    }
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
  }
}
