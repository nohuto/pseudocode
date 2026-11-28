/*
 * XREFs of ??1?$DynamicConfig@_K@Diagnostics@Microsoft@@UEAA@XZ @ 0x180092EA0
 * Callers:
 *     ??0AsimovEventSerializer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003ACE0 (--0AsimovEventSerializer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::AsimovEventSerializer::AsimovEventSerializer_::_1_::dtor$4 @ 0x18003AE81 (_Microsoft--Diagnostics--AsimovEventSerializer--AsimovEventSerializer_--_1_--dtor$4.c)
 *     ??1BandwidthMonitor@Diagnostics@Microsoft@@UEAA@XZ @ 0x18005D3E0 (--1BandwidthMonitor@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::BandwidthMonitor::_BandwidthMonitor_::_1_::dtor$2 @ 0x18005D448 (_Microsoft--Diagnostics--BandwidthMonitor--_BandwidthMonitor_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::SchemaRequestManager::SchemaRequestManager_::_1_::dtor$3 @ 0x18005F2C1 (_Microsoft--Diagnostics--SchemaRequestManager--SchemaRequestManager_--_1_--dtor$3.c)
 *     ??1SchemaRequestManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180063390 (--1SchemaRequestManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??_E?$DynamicConfig@_K@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800930A0 (--_E-$DynamicConfig@_K@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ?LoadSettingsFromHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x18012E87C (-LoadSettingsFromHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::LoadSettingsFromHost_::_1_::dtor$6 @ 0x18012F2F7 (_Microsoft--Diagnostics--AgentETWConsumer--LoadSettingsFromHost_--_1_--dtor$6.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180007AD4 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??_Gregistry_watcher_state@details@wil@@QEAAPEAXI@Z @ 0x180046AF0 (--_Gregistry_watcher_state@details@wil@@QEAAPEAXI@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_RTL_SRWLOCK@@@Z @ 0x18004A320 (-reset@-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclus.c)
 *     ?UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@@Z @ 0x18008F208 (-UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@.c)
 */

// Hidden C++ exception states: #wind=6
void **__fastcall Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::~DynamicConfig<unsigned __int64>(
        struct Microsoft::Diagnostics::ISettingReceiver *a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // rsi
  void *v6; // rdx
  void **result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  PSRWLOCK SRWLock; // [rsp+58h] [rbp+10h] BYREF

  *(_QWORD *)a1 = &Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::`vftable';
  if ( *((_BYTE *)a1 + 232) )
  {
    if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18026EA80, 0LL, 0LL) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        235LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
        a4);
      __debugbreak();
    }
    Microsoft::Diagnostics::SettingsManager::UnregisterSettingsReceiver(xmmword_18026EA80, a1);
  }
  std::wstring::_Tidy_deallocate((__int64)a1 + 200);
  v5 = *((_QWORD *)a1 + 24);
  if ( v5 )
  {
    AcquireSRWLockExclusive((PSRWLOCK)(v5 + 144));
    SRWLock = (PSRWLOCK)(v5 + 144);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 140), 0xFFFFFFFF) == 1 )
    {
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
        &SRWLock,
        0LL);
      wil::details::registry_watcher_state::`scalar deleting destructor'((wil::details::registry_watcher_state *)v5, v6);
    }
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
  }
  std::wstring::_Tidy_deallocate((__int64)a1 + 144);
  std::wstring::_Tidy_deallocate((__int64)a1 + 112);
  _Mtx_destroy_in_situ((struct Microsoft::Diagnostics::ISettingReceiver *)((char *)a1 + 8));
  result = &Microsoft::Diagnostics::ISettingReceiver::`vftable';
  *(_QWORD *)a1 = &Microsoft::Diagnostics::ISettingReceiver::`vftable';
  return result;
}
