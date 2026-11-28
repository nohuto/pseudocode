/*
 * XREFs of ?CalculateSampleNumber@ScenarioManager@Diagnostics@Microsoft@@AEAANXZ @ 0x1800C2CFC
 * Callers:
 *     ??0ScenarioManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800C06D8 (--0ScenarioManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x180002650 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007FE8 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1KK@Z @ 0x1800326F4 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1KK@Z.c)
 *     ?GetDeviceId@General@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4DeviceIdType@Os@234@@Z @ 0x1800477D8 (-GetDeviceId@General@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     ?GetDeviceSampleNumber@Diagnostics@Microsoft@@YAN_N@Z @ 0x1800C500C (-GetDeviceSampleNumber@Diagnostics@Microsoft@@YAN_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
double __fastcall Microsoft::Diagnostics::ScenarioManager::CalculateSampleNumber(
        Microsoft::Diagnostics::ScenarioManager *this)
{
  bool v1; // dl
  Microsoft::Diagnostics *v2; // rcx
  unsigned int v3; // r9d
  unsigned __int16 *v4; // rax
  _QWORD *v5; // rdx
  int v6; // r9d
  int v7; // eax
  char v9[4]; // [rsp+30h] [rbp-40h] BYREF
  unsigned int v10; // [rsp+34h] [rbp-3Ch] BYREF
  __int64 v11; // [rsp+38h] [rbp-38h]
  _QWORD v12[3]; // [rsp+40h] [rbp-30h] BYREF
  unsigned __int64 v13; // [rsp+58h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v11 = -2LL;
  v10 = 0;
  if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDword(
              HKEY_LOCAL_MACHINE,
              L"%DiagtrackRegistryRoot%",
              (const WCHAR *)L"UseDeviceIdBasedSampling",
              &v10) >= 0
    && v10 == 1 )
  {
    v9[0] = 2;
    Microsoft::Diagnostics::Utils::General::GetDeviceId(v12, v9);
    v3 = 5381;
    v4 = (unsigned __int16 *)v12;
    if ( v13 >= 8 )
      v4 = (unsigned __int16 *)v12[0];
    v5 = v12;
    if ( v13 >= 8 )
      v5 = (_QWORD *)v12[0];
    while ( v4 != (unsigned __int16 *)((char *)v5 + 2 * v12[2]) )
      v3 = *v4++ + 33 * v3;
    if ( v9[0] == 1 )
      v6 = 1000000 * (100 * (v3 / 0x64 + 1) - v3);
    else
      v6 = v3 % 0x5F5E100 + 1;
    v7 = Microsoft::Diagnostics::Utils::Registry::SetDword(
           HKEY_LOCAL_MACHINE,
           L"SOFTWARE\\Microsoft\\Reliability Analysis\\RAC",
           L"RacSampleNumber",
           v6,
           0);
    if ( v7 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        244LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)v7);
    std::wstring::_Tidy_deallocate((__int64)v12);
  }
  return Microsoft::Diagnostics::GetDeviceSampleNumber(v2, v1);
}
