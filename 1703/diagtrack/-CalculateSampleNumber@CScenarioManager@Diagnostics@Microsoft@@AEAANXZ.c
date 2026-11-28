/*
 * XREFs of ?CalculateSampleNumber@CScenarioManager@Diagnostics@Microsoft@@AEAANXZ @ 0x18003BB54
 * Callers:
 *     ??0CScenarioManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180039904 (--0CScenarioManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1KK@Z @ 0x1800347A8 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1KK@Z.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x180035CF4 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     ?end@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@XZ @ 0x180046344 (-end@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA-AV-$_String_iterator@V-$_.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?GetDeviceSampleNumber@Diagnostics@Microsoft@@YAN_N@Z @ 0x180059710 (-GetDeviceSampleNumber@Diagnostics@Microsoft@@YAN_N@Z.c)
 *     ?GetDeviceId@General@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4DeviceIdType@Os@234@@Z @ 0x180059E94 (-GetDeviceId@General@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006E034 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
double __fastcall Microsoft::Diagnostics::CScenarioManager::CalculateSampleNumber(
        Microsoft::Diagnostics::CScenarioManager *this)
{
  bool v1; // dl
  Microsoft::Diagnostics *v2; // rcx
  unsigned __int16 *v4; // r9
  unsigned int v5; // r10d
  int v6; // eax
  int v7; // [rsp+20h] [rbp-50h]
  unsigned int v8; // [rsp+34h] [rbp-3Ch] BYREF
  _QWORD v9[2]; // [rsp+38h] [rbp-38h] BYREF
  _QWORD v10[3]; // [rsp+48h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v9[1] = -2LL;
  v8 = 0;
  if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDword(
              HKEY_LOCAL_MACHINE,
              L"%DiagtrackRegistryRoot%",
              (const WCHAR *)L"UseDeviceIdBasedSampling",
              &v8) >= 0
    && v8 == 1 )
  {
    Microsoft::Diagnostics::Utils::General::GetDeviceId(v10);
    std::wstring::end(v10, v9);
    while ( v4 != (unsigned __int16 *)v9[0] )
      v5 = *v4++ + 33 * v5;
    v6 = Microsoft::Diagnostics::Utils::Registry::SetDword(
           HKEY_LOCAL_MACHINE,
           L"SOFTWARE\\Microsoft\\Reliability Analysis\\RAC",
           L"RacSampleNumber",
           v5 % 0x5F5E100 + 1,
           0);
    if ( v6 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0xF8,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)v6,
        v7);
    std::wstring::_Tidy_deallocate_only(v10);
  }
  return Microsoft::Diagnostics::GetDeviceSampleNumber(v2, v1);
}
