/*
 * XREFs of ??0EnterpriseData@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007D0D8
 * Callers:
 *     ??0CAsimovEndpointConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x180019740 (--0CAsimovEndpointConfig@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003663C (--0CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?CreateRegistryConfig@?$CDynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@SA?AV123@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@00_N@Z @ 0x180074CD0 (-CreateRegistryConfig@-$CDynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=10
Microsoft::Diagnostics::EnterpriseData *__fastcall Microsoft::Diagnostics::EnterpriseData::EnterpriseData(
        Microsoft::Diagnostics::EnterpriseData *this)
{
  const void *v3[3]; // [rsp+48h] [rbp-C0h] BYREF
  const void *v4[4]; // [rsp+68h] [rbp-A0h] BYREF
  const void *Src[4]; // [rsp+88h] [rbp-80h] BYREF
  const void *v6[4]; // [rsp+A8h] [rbp-60h] BYREF
  const void *v7[4]; // [rsp+C8h] [rbp-40h] BYREF
  const void *v8[4]; // [rsp+E8h] [rbp-20h] BYREF

  std::wstring::wstring(Src, L"CommercialId");
  std::wstring::wstring(v4, L"SOFTWARE\\Policies\\Microsoft\\Windows\\DataCollection");
  std::wstring::wstring(v3, &pwsz);
  Microsoft::Diagnostics::CDynamicConfig<std::wstring>::CreateRegistryConfig(this, v3, (__int64)v4, (__int64)Src, 1);
  std::wstring::_Tidy_deallocate_only((__int64)v3);
  std::wstring::_Tidy_deallocate_only((__int64)v4);
  std::wstring::_Tidy_deallocate_only((__int64)Src);
  std::wstring::wstring(v8, L"CommercialId");
  std::wstring::wstring(v7, L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Policies\\DataCollection");
  std::wstring::wstring(v6, &pwsz);
  Microsoft::Diagnostics::CDynamicConfig<std::wstring>::CreateRegistryConfig(
    (Microsoft::Diagnostics::EnterpriseData *)((char *)this + 320),
    v6,
    (__int64)v7,
    (__int64)v8,
    1);
  std::wstring::_Tidy_deallocate_only((__int64)v6);
  std::wstring::_Tidy_deallocate_only((__int64)v7);
  std::wstring::_Tidy_deallocate_only((__int64)v8);
  return this;
}
