/*
 * XREFs of ??0CLatencyData@Diagnostics@Microsoft@@QEAA@XZ @ 0x18006EC30
 * Callers:
 *     ??$make_unique@VCLatencyData@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCLatencyData@Diagnostics@Microsoft@@U?$default_delete@VCLatencyData@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18006EC04 (--$make_unique@VCLatencyData@Diagnostics@Microsoft@@$$V@std@@YA-AV-$unique_ptr@VCLatencyData@Dia.c)
 * Callees:
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_K@Z @ 0x180007528 (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_K@Z.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180008950 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAV-$basic_string@GU-$char.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

Microsoft::Diagnostics::CLatencyData *__fastcall Microsoft::Diagnostics::CLatencyData::CLatencyData(
        Microsoft::Diagnostics::CLatencyData *this)
{
  const wchar_t *v2; // rcx
  double v3; // xmm0_8
  const wchar_t *v4; // rcx
  double v5; // xmm0_8
  LARGE_INTEGER Frequency; // [rsp+20h] [rbp-60h] BYREF
  __int64 v8; // [rsp+28h] [rbp-58h]
  wchar_t *v9[3]; // [rsp+30h] [rbp-50h] BYREF
  unsigned __int64 v10; // [rsp+48h] [rbp-38h]
  wchar_t *String[3]; // [rsp+50h] [rbp-30h] BYREF
  unsigned __int64 v12; // [rsp+68h] [rbp-18h]

  v8 = -2LL;
  _Mtx_init_in_situ((Microsoft::Diagnostics::CLatencyData *)((char *)this + 8), 258);
  *((_QWORD *)this + 11) = 864000000000LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  QueryPerformanceFrequency(&Frequency);
  *(LARGE_INTEGER *)this = Frequency;
  Microsoft::Diagnostics::Utils::Registry::GetQword(
    HKEY_LOCAL_MACHINE,
    L"%DiagtrackRegistryRoot%",
    (const WCHAR *)L"LatencyDataLastUploadTime",
    (unsigned __int64 *)this + 12);
  Microsoft::Diagnostics::Utils::Registry::GetQword(
    HKEY_LOCAL_MACHINE,
    L"%DiagtrackRegistryRoot%",
    (const WCHAR *)L"TriggerCount",
    (unsigned __int64 *)this + 13);
  Microsoft::Diagnostics::Utils::Registry::GetQword(
    HKEY_LOCAL_MACHINE,
    L"%DiagtrackRegistryRoot%",
    (const WCHAR *)L"HttpRequestCount",
    (unsigned __int64 *)this + 14);
  String[2] = 0LL;
  v12 = 7LL;
  LOWORD(String[0]) = 0;
  v9[2] = 0LL;
  v10 = 7LL;
  LOWORD(v9[0]) = 0;
  Microsoft::Diagnostics::Utils::Registry::GetString(
    HKEY_LOCAL_MACHINE,
    L"%DiagtrackRegistryRoot%",
    (const WCHAR *)L"TriggerLatency",
    String);
  Microsoft::Diagnostics::Utils::Registry::GetString(
    HKEY_LOCAL_MACHINE,
    L"%DiagtrackRegistryRoot%",
    (const WCHAR *)L"HttpRequestLatency",
    v9);
  v2 = (const wchar_t *)String;
  if ( v12 >= 8 )
    v2 = String[0];
  v3 = _wtof(v2);
  *((double *)this + 15) = v3;
  if ( v3 == 0.0 )
    *((_QWORD *)this + 13) = 0LL;
  v4 = (const wchar_t *)v9;
  if ( v10 >= 8 )
    v4 = v9[0];
  v5 = _wtof(v4);
  *((double *)this + 16) = v5;
  if ( v5 == 0.0 )
    *((_QWORD *)this + 14) = 0LL;
  std::wstring::_Tidy_deallocate_only((__int64)v9);
  std::wstring::_Tidy_deallocate_only((__int64)String);
  return this;
}
