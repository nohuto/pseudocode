/*
 * XREFs of ??0EndpointConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800D0F48
 * Callers:
 *     ??0CAsimovUploader@Diagnostics@Microsoft@@QEAA@KKKKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180014280 (--0CAsimovUploader@Diagnostics@Microsoft@@QEAA@KKKKAEBV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18003B8B0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??1?$CDynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@QEAA@XZ @ 0x180088C48 (--1-$CDynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Diagnostics@M.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?IsWinVerOrGreater@Utils@Diagnostics@Microsoft@@SA_NKK@Z @ 0x1800BA528 (-IsWinVerOrGreater@Utils@Diagnostics@Microsoft@@SA_NKK@Z.c)
 *     ?CreateOneSettingsRegistryConfig@?$CDynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@SA?AV123@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@00V45@_N2@Z @ 0x1800BCB78 (-CreateOneSettingsRegistryConfig@-$CDynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allo.c)
 *     ?CreateRegistryConfig@?$CDynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@SA?AV123@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@00_N@Z @ 0x1800BCCE0 (-CreateRegistryConfig@-$CDynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@.c)
 *     ?Get@?$CDynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@QEBAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800BCED4 (-Get@-$CDynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Diagnostics.c)
 *     ?CheckForUpdatedVortexRegion@EndpointConfig@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800D1564 (-CheckForUpdatedVortexRegion@EndpointConfig@Diagnostics@Microsoft@@QEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=26
_RTL_CRITICAL_SECTION *__fastcall Microsoft::Diagnostics::EndpointConfig::EndpointConfig(_RTL_CRITICAL_SECTION *this)
{
  bool IsWinVerOrGreater; // al
  wchar_t *v3; // rdx
  struct Microsoft::Diagnostics::ISettingReceiver *RegistryConfig; // rax
  _QWORD *v5; // rax
  struct Microsoft::Diagnostics::ISettingReceiver *v6; // rax
  _QWORD *v7; // rax
  void **v8; // rax
  void *v10; // [rsp+60h] [rbp-A8h] BYREF
  void *Src[4]; // [rsp+80h] [rbp-88h] BYREF
  void *v12[4]; // [rsp+A0h] [rbp-68h] BYREF
  void *v13[4]; // [rsp+C0h] [rbp-48h] BYREF
  void *v14[4]; // [rsp+E0h] [rbp-28h] BYREF
  void *v15[4]; // [rsp+100h] [rbp-8h] BYREF
  void *v16[5]; // [rsp+120h] [rbp+18h] BYREF
  _BYTE v17[240]; // [rsp+148h] [rbp+40h] BYREF
  _BYTE v18[240]; // [rsp+238h] [rbp+130h] BYREF

  InitializeCriticalSectionEx(this, 0, 0);
  std::wstring::wstring(Src, (void **)L"VortexUrl");
  std::wstring::wstring(v12, (void **)L"%DiagtrackRegistryRoot%\\AsimovUploader");
  IsWinVerOrGreater = Microsoft::Diagnostics::Utils::IsWinVerOrGreater(0xAu, 0);
  v3 = L"https://vortex-win.data.microsoft.com/collect/v1";
  if ( IsWinVerOrGreater )
    v3 = L"https://v10.vortex-win.data.microsoft.com/collect/v1";
  std::wstring::wstring(v13, (void **)v3);
  RegistryConfig = Microsoft::Diagnostics::CDynamicConfig<std::wstring>::CreateRegistryConfig(
                     (struct Microsoft::Diagnostics::ISettingReceiver *)v17,
                     (__int64)v13,
                     v12,
                     Src,
                     0);
  v5 = (_QWORD *)Microsoft::Diagnostics::CDynamicConfig<std::wstring>::Get((__int64)RegistryConfig);
  std::wstring::wstring(&this[1].DebugInfo, v5);
  Microsoft::Diagnostics::CDynamicConfig<std::wstring>::~CDynamicConfig<std::wstring>((struct Microsoft::Diagnostics::ISettingReceiver *)v17);
  std::wstring::_Tidy(v13, 1, 0LL);
  std::wstring::_Tidy(v12, 1, 0LL);
  std::wstring::_Tidy(Src, 1, 0LL);
  std::wstring::wstring(v14, (void **)L"TicketTarget");
  std::wstring::wstring(v15, (void **)L"%DiagtrackRegistryRoot%\\AsimovUploader");
  std::wstring::wstring(v16, (void **)L"https://vortex-win.data.microsoft.com");
  v6 = Microsoft::Diagnostics::CDynamicConfig<std::wstring>::CreateRegistryConfig(
         (struct Microsoft::Diagnostics::ISettingReceiver *)v18,
         (__int64)v16,
         v15,
         v14,
         0);
  v7 = (_QWORD *)Microsoft::Diagnostics::CDynamicConfig<std::wstring>::Get((__int64)v6);
  std::wstring::wstring(&this[1].SpinCount, v7);
  Microsoft::Diagnostics::CDynamicConfig<std::wstring>::~CDynamicConfig<std::wstring>((struct Microsoft::Diagnostics::ISettingReceiver *)v18);
  std::wstring::_Tidy(v16, 1, 0LL);
  std::wstring::_Tidy(v15, 1, 0LL);
  std::wstring::_Tidy(v14, 1, 0LL);
  std::wstring::wstring(v13, (void **)L"VortexRegion");
  std::wstring::wstring(v12, (void **)L"%DiagtrackRegistryRoot%\\LocalSettings");
  std::wstring::wstring(Src, (void **)L"NOTSET");
  v8 = std::wstring::wstring(&v10, (void **)L"VortexRegion");
  Microsoft::Diagnostics::CDynamicConfig<std::wstring>::CreateOneSettingsRegistryConfig(
    (struct Microsoft::Diagnostics::ISettingReceiver *)&this[2].LockSemaphore,
    (__int64)Src,
    v12,
    v13,
    v8);
  std::wstring::_Tidy(Src, 1, 0LL);
  std::wstring::_Tidy(v12, 1, 0LL);
  std::wstring::_Tidy(v13, 1, 0LL);
  LODWORD(this[8].OwningThread) = 0;
  Microsoft::Diagnostics::EndpointConfig::CheckForUpdatedVortexRegion((Microsoft::Diagnostics::EndpointConfig *)this);
  return this;
}
