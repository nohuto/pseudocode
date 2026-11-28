/*
 * XREFs of ??0EnterpriseData@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B11E4
 * Callers:
 *     ??0CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x18001BF3C (--0CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?CreateRegistryConfig@?$CDynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@SA?AV123@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@00_N@Z @ 0x18004E328 (-CreateRegistryConfig@-$CDynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=10
Microsoft::Diagnostics::EnterpriseData *__fastcall Microsoft::Diagnostics::EnterpriseData::EnterpriseData(
        Microsoft::Diagnostics::EnterpriseData *this)
{
  _QWORD v3[3]; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v4[4]; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v5[4]; // [rsp+88h] [rbp-80h] BYREF
  _QWORD v6[4]; // [rsp+A8h] [rbp-60h] BYREF
  _QWORD v7[4]; // [rsp+C8h] [rbp-40h] BYREF
  _QWORD v8[4]; // [rsp+E8h] [rbp-20h] BYREF

  std::wstring::wstring((char *)v5, (char *)L"CommercialId");
  std::wstring::wstring((char *)v4, (char *)L"SOFTWARE\\Policies\\Microsoft\\Windows\\DataCollection");
  std::wstring::wstring((char *)v3, (char *)&pwsz);
  Microsoft::Diagnostics::CDynamicConfig<std::wstring>::CreateRegistryConfig(
    this,
    (__int64)v3,
    (__int64)v4,
    (__int64)v5,
    1);
  std::wstring::_Tidy(v3, 1, 0LL);
  std::wstring::_Tidy(v4, 1, 0LL);
  std::wstring::_Tidy(v5, 1, 0LL);
  std::wstring::wstring((char *)v8, (char *)L"CommercialId");
  std::wstring::wstring((char *)v7, (char *)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Policies\\DataCollection");
  std::wstring::wstring((char *)v6, (char *)&pwsz);
  Microsoft::Diagnostics::CDynamicConfig<std::wstring>::CreateRegistryConfig(
    (Microsoft::Diagnostics::EnterpriseData *)((char *)this + 232),
    (__int64)v6,
    (__int64)v7,
    (__int64)v8,
    1);
  std::wstring::_Tidy(v6, 1, 0LL);
  std::wstring::_Tidy(v7, 1, 0LL);
  std::wstring::_Tidy(v8, 1, 0LL);
  return this;
}
