/*
 * XREFs of ??0CLatencyData@Diagnostics@Microsoft@@QEAA@XZ @ 0x180015068
 * Callers:
 *     ??$make_unique@VCLatencyData@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCLatencyData@Diagnostics@Microsoft@@U?$default_delete@VCLatencyData@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18004FCFC (--$make_unique@VCLatencyData@Diagnostics@Microsoft@@$$V@std@@YA-AV-$unique_ptr@VCLatencyData@Dia.c)
 * Callees:
 *     ?GetRegistryKeyQWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_K@Z @ 0x180019D9C (-GetRegistryKeyQWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_K@Z.c)
 *     ?GetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001D710 (-GetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAV-$basic_string@GU-$ch.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x18003F5C4 (--0recursive_mutex@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
Microsoft::Diagnostics::CLatencyData *__fastcall Microsoft::Diagnostics::CLatencyData::CLatencyData(
        Microsoft::Diagnostics::CLatencyData *this)
{
  HKEY v2; // rcx
  HKEY v3; // rcx
  HKEY v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  const wchar_t *v7; // rcx
  double v8; // xmm0_8
  const wchar_t *v9; // rcx
  __int64 v10; // rdx
  double v11; // xmm0_8
  __int64 v12; // rdx
  LARGE_INTEGER Frequency; // [rsp+20h] [rbp-60h] BYREF
  __int64 v15; // [rsp+28h] [rbp-58h]
  Microsoft::Diagnostics::CLatencyData *v16; // [rsp+30h] [rbp-50h]
  wchar_t *v17[3]; // [rsp+38h] [rbp-48h] BYREF
  unsigned __int64 v18; // [rsp+50h] [rbp-30h]
  wchar_t *String[3]; // [rsp+58h] [rbp-28h] BYREF
  unsigned __int64 v20; // [rsp+70h] [rbp-10h]

  v15 = -2LL;
  v16 = this;
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::CLatencyData *)((char *)this + 8));
  *((_QWORD *)this + 11) = 864000000000LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  QueryPerformanceFrequency(&Frequency);
  *(LARGE_INTEGER *)this = Frequency;
  Microsoft::Diagnostics::Utils::GetRegistryKeyQWORD(
    v2,
    L"%DiagtrackRegistryRoot%",
    L"LatencyDataLastUploadTime",
    (unsigned __int64 *)this + 12);
  Microsoft::Diagnostics::Utils::GetRegistryKeyQWORD(
    v3,
    L"%DiagtrackRegistryRoot%",
    L"TriggerCount",
    (unsigned __int64 *)this + 13);
  Microsoft::Diagnostics::Utils::GetRegistryKeyQWORD(
    v4,
    L"%DiagtrackRegistryRoot%",
    L"HttpRequestCount",
    (unsigned __int64 *)this + 14);
  v20 = 7LL;
  String[2] = 0LL;
  LOWORD(String[0]) = 0;
  v18 = 7LL;
  v17[2] = 0LL;
  LOWORD(v17[0]) = 0;
  Microsoft::Diagnostics::Utils::GetRegistryKeyString(v5, L"%DiagtrackRegistryRoot%", L"TriggerLatency", String);
  Microsoft::Diagnostics::Utils::GetRegistryKeyString(v6, L"%DiagtrackRegistryRoot%", L"HttpRequestLatency", v17);
  v7 = (const wchar_t *)String;
  if ( v20 >= 8 )
    v7 = String[0];
  v8 = _wtof(v7);
  *((double *)this + 15) = v8;
  if ( v8 == 0.0 )
    *((_QWORD *)this + 13) = 0LL;
  v9 = (const wchar_t *)v17;
  if ( v18 >= 8 )
    v9 = v17[0];
  v11 = _wtof(v9);
  *((double *)this + 16) = v11;
  if ( v11 == 0.0 )
    *((_QWORD *)this + 14) = 0LL;
  LOBYTE(v10) = 1;
  std::wstring::_Tidy(v17, v10, 0LL);
  LOBYTE(v12) = 1;
  std::wstring::_Tidy(String, v12, 0LL);
  return this;
}
