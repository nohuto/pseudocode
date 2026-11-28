/*
 * XREFs of ?CalculateSampleNumber@CScenarioManager@Diagnostics@Microsoft@@AEAANXZ @ 0x180031270
 * Callers:
 *     ??0CScenarioManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18002F6B0 (--0CScenarioManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?SetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1K@Z @ 0x18001CF80 (-SetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x18001DDB0 (-GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     ?end@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@XZ @ 0x18002D964 (-end@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA-AV-$_String_iterator@V-$_.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?GetDeviceId@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4DeviceIdType@23@@Z @ 0x18003E1CC (-GetDeviceId@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocato.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180040214 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetDeviceSampleNumber@Diagnostics@Microsoft@@YAN_N@Z @ 0x18004F394 (-GetDeviceSampleNumber@Diagnostics@Microsoft@@YAN_N@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
double __fastcall Microsoft::Diagnostics::CScenarioManager::CalculateSampleNumber(
        Microsoft::Diagnostics::CScenarioManager *this)
{
  bool v1; // dl
  Microsoft::Diagnostics *v2; // rcx
  HKEY v4; // rcx
  unsigned __int16 *v5; // r9
  unsigned int v6; // r10d
  int v7; // r10d
  int v8; // eax
  int v9; // [rsp+20h] [rbp-40h] BYREF
  unsigned int v10; // [rsp+24h] [rbp-3Ch] BYREF
  _QWORD v11[2]; // [rsp+28h] [rbp-38h] BYREF
  _QWORD v12[3]; // [rsp+38h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v11[1] = -2LL;
  v10 = 0;
  if ( (int)Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
              HKEY_LOCAL_MACHINE,
              L"%DiagtrackRegistryRoot%",
              (const WCHAR *)L"UseDeviceIdBasedSampling",
              &v10) >= 0
    && v10 == 1 )
  {
    Microsoft::Diagnostics::Utils::GetDeviceId(v12, &v9);
    std::wstring::end(v12, v11);
    while ( v5 != (unsigned __int16 *)v11[0] )
      v6 = *v5++ + 33 * v6;
    if ( (_BYTE)v9 == 1 )
      v7 = 1000000 * (100 * (v6 / 0x64 + 1) - v6);
    else
      v7 = v6 % 0x5F5E100 + 1;
    v8 = Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(
           v4,
           L"SOFTWARE\\Microsoft\\Reliability Analysis\\RAC",
           L"RacSampleNumber",
           v7);
    if ( v8 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x111,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)v8,
        v9);
    std::wstring::_Tidy(v12, 1, 0LL);
  }
  return Microsoft::Diagnostics::GetDeviceSampleNumber(v2, v1);
}
