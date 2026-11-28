/*
 * XREFs of ??1?$DynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@UEAA@XZ @ 0x180092CCC
 * Callers:
 *     ??1EnterpriseData@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800081C4 (--1EnterpriseData@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::EnterpriseData::_EnterpriseData_::_1_::dtor$0 @ 0x1800081F4 (_Microsoft--Diagnostics--EnterpriseData--_EnterpriseData_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EnterpriseData::EnterpriseData_::_1_::dtor$3 @ 0x18000ADAF (_Microsoft--Diagnostics--EnterpriseData--EnterpriseData_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::AsimovEndpointConfig::AsimovEndpointConfig_::_1_::dtor$8 @ 0x18004F0D2 (_Microsoft--Diagnostics--AsimovEndpointConfig--AsimovEndpointConfig_--_1_--dtor$8.c)
 *     ??1AsimovEndpointConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004FFE8 (--1AsimovEndpointConfig@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1AsimovUploadQueue@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800501F0 (--1AsimovUploadQueue@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::ProxyConfig::ProxyConfig_::_1_::dtor$3 @ 0x18006136F (_Microsoft--Diagnostics--ProxyConfig--ProxyConfig_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::ProxyConfig::ProxyConfig_::_1_::dtor$7 @ 0x1800613AA (_Microsoft--Diagnostics--ProxyConfig--ProxyConfig_--_1_--dtor$7.c)
 *     ?PublishPublicKey@PrivacyKeyManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800695C4 (-PublishPublicKey@PrivacyKeyManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     _Microsoft::Diagnostics::PrivacyKeyManager::PublishPublicKey_::_1_::dtor$2 @ 0x1800696AC (_Microsoft--Diagnostics--PrivacyKeyManager--PublishPublicKey_--_1_--dtor$2.c)
 *     ??1ProxyConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x180074EFC (--1ProxyConfig@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::ProxyConfig::_ProxyConfig_::_1_::dtor$1 @ 0x180074F69 (_Microsoft--Diagnostics--ProxyConfig--_ProxyConfig_--_1_--dtor$1.c)
 *     ??1SystemStateManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x180074F8C (--1SystemStateManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::SystemStateManager::_SystemStateManager_::_1_::dtor$17 @ 0x180075293 (_Microsoft--Diagnostics--SystemStateManager--_SystemStateManager_--_1_--dtor$17.c)
 *     ??_G?$DynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180093060 (--_G-$DynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Diagnostics@M.c)
 *     _Microsoft::Diagnostics::EventMonitorManager::EventMonitorManager_::_1_::dtor$7 @ 0x18016E97D (_Microsoft--Diagnostics--EventMonitorManager--EventMonitorManager_--_1_--dtor$7.c)
 *     ??1EventMonitorManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18016EB08 (--1EventMonitorManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::EventMonitorManager::_EventMonitorManager_::_1_::dtor$3 @ 0x18016EC1D (_Microsoft--Diagnostics--EventMonitorManager--_EventMonitorManager_--_1_--dtor$3.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180007AD4 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??_Gregistry_watcher_state@details@wil@@QEAAPEAXI@Z @ 0x180046AF0 (--_Gregistry_watcher_state@details@wil@@QEAAPEAXI@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_RTL_SRWLOCK@@@Z @ 0x18004A320 (-reset@-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclus.c)
 *     ?UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@@Z @ 0x18008F208 (-UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@.c)
 */

// Hidden C++ exception states: #wind=9
void **__fastcall Microsoft::Diagnostics::DynamicConfig<std::wstring>::~DynamicConfig<std::wstring>(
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

  *(_QWORD *)a1 = &Microsoft::Diagnostics::DynamicConfig<std::wstring>::`vftable';
  if ( *((_BYTE *)a1 + 280) )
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
  std::wstring::_Tidy_deallocate((__int64)a1 + 288);
  std::wstring::_Tidy_deallocate((__int64)a1 + 248);
  v5 = *((_QWORD *)a1 + 30);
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
  std::wstring::_Tidy_deallocate((__int64)a1 + 208);
  std::wstring::_Tidy_deallocate((__int64)a1 + 168);
  std::wstring::_Tidy_deallocate((__int64)a1 + 136);
  std::wstring::_Tidy_deallocate((__int64)a1 + 104);
  _Mtx_destroy_in_situ((struct Microsoft::Diagnostics::ISettingReceiver *)((char *)a1 + 8));
  result = &Microsoft::Diagnostics::ISettingReceiver::`vftable';
  *(_QWORD *)a1 = &Microsoft::Diagnostics::ISettingReceiver::`vftable';
  return result;
}
