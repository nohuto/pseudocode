/*
 * XREFs of ??0CAsimovEndpointConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x180019740
 * Callers:
 *     ??0CAsimovUploader@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800257F4 (--0CAsimovUploader@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??$emplace_back@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x180014A28 (--$emplace_back@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$vector@V-$basic.c)
 *     ?CheckForUpdatedVortexRegion@CAsimovEndpointConfig@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800199EC (-CheckForUpdatedVortexRegion@CAsimovEndpointConfig@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ??1?$CDynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@UEAA@XZ @ 0x18001AAEC (--1-$CDynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Diagnostics@M.c)
 *     ?Get@?$CDynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18001ABA4 (-Get@-$CDynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Diagnostics.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?CreateRegistryConfig@?$CDynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@SA?AV123@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@00_N@Z @ 0x180074CD0 (-CreateRegistryConfig@-$CDynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@.c)
 *     ?CreateOneSettingsRegistryConfig@?$CDynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@SA?AV123@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@00V45@_N2@Z @ 0x180076E54 (-CreateOneSettingsRegistryConfig@-$CDynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allo.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ??0EnterpriseData@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007D0D8 (--0EnterpriseData@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=21
Microsoft::Diagnostics::CAsimovEndpointConfig *__fastcall Microsoft::Diagnostics::CAsimovEndpointConfig::CAsimovEndpointConfig(
        Microsoft::Diagnostics::CAsimovEndpointConfig *this)
{
  __int64 v2; // rax
  __int64 v3; // r14
  __int64 v4; // r15
  __int64 v5; // r12
  __int64 RegistryConfig; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  _BYTE v12[32]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v13[32]; // [rsp+88h] [rbp-80h] BYREF
  _BYTE Src[32]; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v15[32]; // [rsp+C8h] [rbp-40h] BYREF
  _BYTE v16[320]; // [rsp+E8h] [rbp-20h] BYREF

  _Mtx_init_in_situ(this, 258);
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  std::wstring::wstring(Src, L"VortexRegion");
  std::wstring::wstring(v13, (void *)L"%DiagtrackRegistryRoot%\\LocalSettings");
  std::wstring::wstring(v12, L"NOTSET");
  v2 = std::wstring::wstring(v15, L"VortexRegion");
  Microsoft::Diagnostics::CDynamicConfig<std::wstring>::CreateOneSettingsRegistryConfig(
    (Microsoft::Diagnostics::CAsimovEndpointConfig *)((char *)this + 128),
    v2);
  std::wstring::_Tidy_deallocate_only(v12);
  std::wstring::_Tidy_deallocate_only(v13);
  std::wstring::_Tidy_deallocate_only(Src);
  *((_DWORD *)this + 112) = 0;
  Microsoft::Diagnostics::EnterpriseData::EnterpriseData((Microsoft::Diagnostics::CAsimovEndpointConfig *)((char *)this + 456));
  *((_BYTE *)this + 1096) = 0;
  v3 = 0LL;
  v4 = 0LL;
  v5 = 3LL;
  do
  {
    std::wstring::wstring(v12, (void *)(&Microsoft::Diagnostics::CAsimovEndpointConfig::k_vortexUrlRegValueNames)[v3]);
    std::wstring::wstring(v13, L"%DiagtrackRegistryRoot%\\AsimovUploader");
    std::wstring::wstring(Src, off_18019D998[v4]);
    RegistryConfig = Microsoft::Diagnostics::CDynamicConfig<std::wstring>::CreateRegistryConfig(
                       (struct Microsoft::Diagnostics::ISettingReceiver *)v16,
                       0);
    v7 = Microsoft::Diagnostics::CDynamicConfig<std::wstring>::Get(RegistryConfig, v15);
    std::vector<std::wstring>::emplace_back<std::wstring>((_QWORD *)this + 10, v7);
    std::wstring::_Tidy_deallocate_only(v15);
    Microsoft::Diagnostics::CDynamicConfig<std::wstring>::~CDynamicConfig<std::wstring>((struct Microsoft::Diagnostics::ISettingReceiver *)v16);
    std::wstring::_Tidy_deallocate_only(Src);
    std::wstring::_Tidy_deallocate_only(v13);
    std::wstring::_Tidy_deallocate_only(v12);
    std::wstring::wstring(
      v12,
      (void *)(&Microsoft::Diagnostics::CAsimovEndpointConfig::k_vortexTicketTargetRegValueNames)[v3]);
    std::wstring::wstring(v13, L"%DiagtrackRegistryRoot%\\AsimovUploader");
    std::wstring::wstring(Src, off_18019DA48[v4]);
    v8 = Microsoft::Diagnostics::CDynamicConfig<std::wstring>::CreateRegistryConfig(
           (struct Microsoft::Diagnostics::ISettingReceiver *)v16,
           0);
    v9 = Microsoft::Diagnostics::CDynamicConfig<std::wstring>::Get(v8, v15);
    std::vector<std::wstring>::emplace_back<std::wstring>((_QWORD *)this + 13, v9);
    std::wstring::_Tidy_deallocate_only(v15);
    Microsoft::Diagnostics::CDynamicConfig<std::wstring>::~CDynamicConfig<std::wstring>((struct Microsoft::Diagnostics::ISettingReceiver *)v16);
    std::wstring::_Tidy_deallocate_only(Src);
    std::wstring::_Tidy_deallocate_only(v13);
    std::wstring::_Tidy_deallocate_only(v12);
    ++v3;
    v4 += 7LL;
    --v5;
  }
  while ( v5 );
  Microsoft::Diagnostics::CAsimovEndpointConfig::CheckForUpdatedVortexRegion(this);
  return this;
}
