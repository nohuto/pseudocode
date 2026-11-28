/*
 * XREFs of ??0EnterpriseData@Diagnostics@Microsoft@@QEAA@XZ @ 0x18000AC64
 * Callers:
 *     ??0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004560C (--0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0AsimovEndpointConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004E984 (--0AsimovEndpointConfig@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x1800034C0 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@SA?AV123@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@00_N@Z @ 0x18009363C (-CreateRegistryConfig@-$DynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 */

// Hidden C++ exception states: #wind=10
Microsoft::Diagnostics::EnterpriseData *__fastcall Microsoft::Diagnostics::EnterpriseData::EnterpriseData(
        Microsoft::Diagnostics::EnterpriseData *this)
{
  unsigned __int64 v3[3]; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int64 v4[4]; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int64 v5[4]; // [rsp+88h] [rbp-80h] BYREF
  unsigned __int64 v6[4]; // [rsp+A8h] [rbp-60h] BYREF
  unsigned __int64 v7[4]; // [rsp+C8h] [rbp-40h] BYREF
  unsigned __int64 v8[4]; // [rsp+E8h] [rbp-20h] BYREF

  std::wstring::wstring((char *)v5, L"CommercialId");
  std::wstring::wstring((char *)v4, L"SOFTWARE\\Policies\\Microsoft\\Windows\\DataCollection");
  std::wstring::wstring((char *)v3, &word_1801BC754);
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::CreateRegistryConfig(this);
  std::wstring::~wstring(v3);
  std::wstring::~wstring(v4);
  std::wstring::~wstring(v5);
  std::wstring::wstring((char *)v8, L"CommercialId");
  std::wstring::wstring((char *)v7, L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Policies\\DataCollection");
  std::wstring::wstring((char *)v6, &word_1801BC754);
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::CreateRegistryConfig((Microsoft::Diagnostics::EnterpriseData *)((char *)this + 320));
  std::wstring::~wstring(v6);
  std::wstring::~wstring(v7);
  std::wstring::~wstring(v8);
  return this;
}
