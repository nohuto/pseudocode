/*
 * XREFs of ??0EndpointConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x180012130
 * Callers:
 *     ??0CAsimovUploader@Diagnostics@Microsoft@@QEAA@XZ @ 0x18000D078 (--0CAsimovUploader@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??1?$CDynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@UEAA@XZ @ 0x18000F3F4 (--1-$CDynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Diagnostics@M.c)
 *     ?Get@?$CDynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@QEBAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18000F4C8 (-Get@-$CDynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Diagnostics.c)
 *     ?CheckForUpdatedVortexRegion@EndpointConfig@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180012490 (-CheckForUpdatedVortexRegion@EndpointConfig@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002E574 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x18003F5C4 (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ?CreateRegistryConfig@?$CDynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@SA?AV123@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@00_N@Z @ 0x18004E328 (-CreateRegistryConfig@-$CDynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@.c)
 *     ?CreateOneSettingsRegistryConfig@?$CDynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@SA?AV123@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@00V45@_N2@Z @ 0x18004F52C (-CreateOneSettingsRegistryConfig@-$CDynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allo.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=26
Microsoft::Diagnostics::EndpointConfig *__fastcall Microsoft::Diagnostics::EndpointConfig::EndpointConfig(
        Microsoft::Diagnostics::EndpointConfig *this)
{
  __int64 RegistryConfig; // rax
  __int64 v3; // rax
  void *v4; // rdx
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rax
  __int64 v9; // rax
  void *v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v19; // [rsp+60h] [rbp-A8h] BYREF
  _BYTE v20[32]; // [rsp+80h] [rbp-88h] BYREF
  _BYTE v21[32]; // [rsp+A0h] [rbp-68h] BYREF
  _BYTE v22[32]; // [rsp+C0h] [rbp-48h] BYREF
  _BYTE v23[32]; // [rsp+E0h] [rbp-28h] BYREF
  _BYTE v24[32]; // [rsp+100h] [rbp-8h] BYREF
  _BYTE v25[40]; // [rsp+120h] [rbp+18h] BYREF
  _BYTE v26[240]; // [rsp+148h] [rbp+40h] BYREF
  _BYTE v27[240]; // [rsp+238h] [rbp+130h] BYREF

  std::recursive_mutex::recursive_mutex(this);
  std::wstring::wstring(v22, L"VortexUrl");
  std::wstring::wstring(v21, L"%DiagtrackRegistryRoot%\\AsimovUploader");
  std::wstring::wstring(v20, L"https://v10.vortex-win.data.microsoft.com/collect/v1");
  RegistryConfig = Microsoft::Diagnostics::CDynamicConfig<std::wstring>::CreateRegistryConfig(
                     (struct Microsoft::Diagnostics::ISettingReceiver *)v26,
                     0);
  v3 = Microsoft::Diagnostics::CDynamicConfig<std::wstring>::Get(RegistryConfig);
  std::wstring::wstring((char *)this + 80, v3);
  Microsoft::Diagnostics::CDynamicConfig<std::wstring>::~CDynamicConfig<std::wstring>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v26,
    v4);
  LOBYTE(v5) = 1;
  std::wstring::_Tidy(v20, v5, 0LL);
  LOBYTE(v6) = 1;
  std::wstring::_Tidy(v21, v6, 0LL);
  LOBYTE(v7) = 1;
  std::wstring::_Tidy(v22, v7, 0LL);
  std::wstring::wstring(v25, L"TicketTarget");
  std::wstring::wstring(v24, L"%DiagtrackRegistryRoot%\\AsimovUploader");
  std::wstring::wstring(v23, L"https://vortex-win.data.microsoft.com");
  v8 = Microsoft::Diagnostics::CDynamicConfig<std::wstring>::CreateRegistryConfig(
         (struct Microsoft::Diagnostics::ISettingReceiver *)v27,
         0);
  v9 = Microsoft::Diagnostics::CDynamicConfig<std::wstring>::Get(v8);
  std::wstring::wstring((char *)this + 112, v9);
  Microsoft::Diagnostics::CDynamicConfig<std::wstring>::~CDynamicConfig<std::wstring>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v27,
    v10);
  LOBYTE(v11) = 1;
  std::wstring::_Tidy(v23, v11, 0LL);
  LOBYTE(v12) = 1;
  std::wstring::_Tidy(v24, v12, 0LL);
  LOBYTE(v13) = 1;
  std::wstring::_Tidy(v25, v13, 0LL);
  std::wstring::wstring(v20, L"VortexRegion");
  std::wstring::wstring(v21, L"%DiagtrackRegistryRoot%\\LocalSettings");
  std::wstring::wstring(v22, L"NOTSET");
  v14 = std::wstring::wstring(&v19, L"VortexRegion");
  Microsoft::Diagnostics::CDynamicConfig<std::wstring>::CreateOneSettingsRegistryConfig(
    (_DWORD)this + 144,
    (unsigned int)v22,
    (unsigned int)v21,
    (unsigned int)v20,
    v14);
  LOBYTE(v15) = 1;
  std::wstring::_Tidy(v22, v15, 0LL);
  LOBYTE(v16) = 1;
  std::wstring::_Tidy(v21, v16, 0LL);
  LOBYTE(v17) = 1;
  std::wstring::_Tidy(v20, v17, 0LL);
  *((_DWORD *)this + 94) = 0;
  Microsoft::Diagnostics::EndpointConfig::CheckForUpdatedVortexRegion(this);
  return this;
}
