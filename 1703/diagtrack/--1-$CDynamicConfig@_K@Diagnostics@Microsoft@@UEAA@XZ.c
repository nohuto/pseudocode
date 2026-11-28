/*
 * XREFs of ??1?$CDynamicConfig@_K@Diagnostics@Microsoft@@UEAA@XZ @ 0x18006F514
 * Callers:
 *     ??0CAsimovUploader@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800257F4 (--0CAsimovUploader@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::CAsimovUploader::CAsimovUploader_::_1_::dtor$23 @ 0x18008D061 (_Microsoft--Diagnostics--CAsimovUploader--CAsimovUploader_--_1_--dtor$23.c)
 *     _Microsoft::Diagnostics::CAsimovUploader::CAsimovUploader_::_1_::dtor$26 @ 0x18008D085 (_Microsoft--Diagnostics--CAsimovUploader--CAsimovUploader_--_1_--dtor$26.c)
 *     _Microsoft::Diagnostics::CSchemaRequestManager::CSchemaRequestManager_::_1_::dtor$3 @ 0x18009410A (_Microsoft--Diagnostics--CSchemaRequestManager--CSchemaRequestManager_--_1_--dtor$3.c)
 *     ??1CBandwidthMonitor@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800D8584 (--1CBandwidthMonitor@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::CBandwidthMonitor::_CBandwidthMonitor_::_1_::dtor$2 @ 0x1800D85EC (_Microsoft--Diagnostics--CBandwidthMonitor--_CBandwidthMonitor_--_1_--dtor$2.c)
 *     ??_GCSchemaRequestManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800E4130 (--_GCSchemaRequestManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_G?$CDynamicConfig@_K@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800F27B0 (--_G-$CDynamicConfig@_K@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ?LoadSettingsFromHost@CAgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x18015AE20 (-LoadSettingsFromHost@CAgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z.c)
 *     _Microsoft::Diagnostics::CAgentETWConsumer::LoadSettingsFromHost_::_1_::dtor$6 @ 0x18015B750 (_Microsoft--Diagnostics--CAgentETWConsumer--LoadSettingsFromHost_--_1_--dtor$6.c)
 * Callees:
 *     ?UnregisterSettingsReceiver@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@@Z @ 0x180031E50 (-UnregisterSettingsReceiver@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180060724 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800CC900 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??_Gregistry_watcher_state@details@wil@@QEAAPEAXI@Z @ 0x1800D4C74 (--_Gregistry_watcher_state@details@wil@@QEAAPEAXI@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_RTL_SRWLOCK@@@Z @ 0x1800D67B0 (-reset@-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclus.c)
 */

// Hidden C++ exception states: #wind=6
void **__fastcall Microsoft::Diagnostics::CDynamicConfig<unsigned __int64>::~CDynamicConfig<unsigned __int64>(
        volatile signed __int32 **a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  volatile signed __int32 *v5; // rdi
  void **result; // rax
  unsigned int v7; // edx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  PSRWLOCK SRWLock; // [rsp+48h] [rbp+10h] BYREF

  *a1 = (volatile signed __int32 *)&Microsoft::Diagnostics::CDynamicConfig<unsigned __int64>::`vftable';
  if ( *((_BYTE *)a1 + 232) )
  {
    if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18024C4B0, 0LL, 0LL) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xF6,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
        a4);
      __debugbreak();
    }
    Microsoft::Diagnostics::CSettingsManager::UnregisterSettingsReceiver(
      xmmword_18024C4B0,
      (struct Microsoft::Diagnostics::ISettingReceiver *)a1);
  }
  std::wstring::_Tidy_deallocate_only((__int64)(a1 + 25));
  v5 = a1[24];
  if ( v5 )
  {
    wil::srwlock::lock_exclusive((__int64)(v5 + 36), (__int64)&SRWLock);
    if ( _InterlockedExchangeAdd(v5 + 35, 0xFFFFFFFF) == 1 )
    {
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
        &SRWLock,
        0LL);
      wil::details::registry_watcher_state::`scalar deleting destructor'((wil::details::registry_watcher_state *)v5, v7);
    }
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
  }
  std::wstring::_Tidy_deallocate_only((__int64)(a1 + 18));
  std::wstring::_Tidy_deallocate_only((__int64)(a1 + 14));
  _Mtx_destroy_in_situ((_Mtx_t)(a1 + 1));
  result = &Microsoft::Diagnostics::ISettingReceiver::`vftable';
  *a1 = (volatile signed __int32 *)&Microsoft::Diagnostics::ISettingReceiver::`vftable';
  return result;
}
