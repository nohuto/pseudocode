/*
 * XREFs of ??1?$CDynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@UEAA@XZ @ 0x18000F3F4
 * Callers:
 *     ??0EndpointConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x180012130 (--0EndpointConfig@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?NotifySettingUpdate@CPrivacyKeyManager@Diagnostics@Microsoft@@UEAAXXZ @ 0x180040750 (-NotifySettingUpdate@CPrivacyKeyManager@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     _Microsoft::Diagnostics::CProxyConfig::CProxyConfig_::_1_::dtor$2 @ 0x1800557B5 (_Microsoft--Diagnostics--CProxyConfig--CProxyConfig_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CProxyConfig::CProxyConfig_::_1_::dtor$5 @ 0x1800557D9 (_Microsoft--Diagnostics--CProxyConfig--CProxyConfig_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::EndpointConfig::EndpointConfig_::_1_::dtor$4 @ 0x180055AC5 (_Microsoft--Diagnostics--EndpointConfig--EndpointConfig_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::EndpointConfig::EndpointConfig_::_1_::dtor$9 @ 0x180055B05 (_Microsoft--Diagnostics--EndpointConfig--EndpointConfig_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::EndpointConfig::EndpointConfig_::_1_::dtor$15 @ 0x180055B45 (_Microsoft--Diagnostics--EndpointConfig--EndpointConfig_--_1_--dtor$15.c)
 *     _Microsoft::Diagnostics::CPrivacyKeyManager::NotifySettingUpdate_::_1_::dtor$7 @ 0x18005A9C5 (_Microsoft--Diagnostics--CPrivacyKeyManager--NotifySettingUpdate_--_1_--dtor$7.c)
 *     ??1CAsimovUploader@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800861E0 (--1CAsimovUploader@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1EndpointConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x180086694 (--1EndpointConfig@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1EnterpriseData@Diagnostics@Microsoft@@QEAA@XZ @ 0x180089F54 (--1EnterpriseData@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::EnterpriseData::_EnterpriseData_::_1_::dtor$0 @ 0x180089F84 (_Microsoft--Diagnostics--EnterpriseData--_EnterpriseData_--_1_--dtor$0.c)
 *     ??1CProxyConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x18009BF60 (--1CProxyConfig@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::CProxyConfig::_CProxyConfig_::_1_::dtor$0 @ 0x18009BFD0 (_Microsoft--Diagnostics--CProxyConfig--_CProxyConfig_--_1_--dtor$0.c)
 *     ??1CSystemStateManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x18009BFF0 (--1CSystemStateManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::CSystemStateManager::_CSystemStateManager_::_1_::dtor$12 @ 0x18009C285 (_Microsoft--Diagnostics--CSystemStateManager--_CSystemStateManager_--_1_--dtor$12.c)
 *     ??_G?$CDynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800A80C0 (--_G-$CDynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Diagnostics@.c)
 *     _Microsoft::Diagnostics::EnterpriseData::EnterpriseData_::_1_::dtor$3 @ 0x1800B1357 (_Microsoft--Diagnostics--EnterpriseData--EnterpriseData_--_1_--dtor$3.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18004E3D8 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800809E8 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?UnregisterSettingsReceiver@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@@Z @ 0x1800A7408 (-UnregisterSettingsReceiver@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23.c)
 */

// Hidden C++ exception states: #wind=9
void **__fastcall Microsoft::Diagnostics::CDynamicConfig<std::wstring>::~CDynamicConfig<std::wstring>(
        struct Microsoft::Diagnostics::ISettingReceiver *a1,
        void *a2)
{
  HKEY v3; // rcx
  wil::details *v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rdx
  void **result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *(_QWORD *)a1 = &Microsoft::Diagnostics::CDynamicConfig<std::wstring>::`vftable';
  if ( *((_BYTE *)a1 + 104) )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1801CEF90, 0LL, 0LL) )
      Microsoft::Diagnostics::CSettingsManager::UnregisterSettingsReceiver(xmmword_1801CEF90, a1);
    else
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0xFB,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
        (const char *)0x15,
        -2);
  }
  v3 = (HKEY)*((_QWORD *)a1 + 28);
  if ( v3 )
    RegCloseKey(v3);
  v4 = (wil::details *)*((_QWORD *)a1 + 27);
  if ( v4 )
    wil::details::CloseHandle(v4, a2);
  LOBYTE(a2) = 1;
  std::wstring::_Tidy((char *)a1 + 184, a2, 0LL);
  LOBYTE(v5) = 1;
  std::wstring::_Tidy((char *)a1 + 152, v5, 0LL);
  LOBYTE(v6) = 1;
  std::wstring::_Tidy((char *)a1 + 112, v6, 0LL);
  LOBYTE(v7) = 1;
  std::wstring::_Tidy((char *)a1 + 72, v7, 0LL);
  LOBYTE(v8) = 1;
  std::wstring::_Tidy((char *)a1 + 40, v8, 0LL);
  LOBYTE(v9) = 1;
  std::wstring::_Tidy((char *)a1 + 8, v9, 0LL);
  result = &Microsoft::Diagnostics::ISettingReceiver::`vftable';
  *(_QWORD *)a1 = &Microsoft::Diagnostics::ISettingReceiver::`vftable';
  return result;
}
