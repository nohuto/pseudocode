/*
 * XREFs of ??0LatencyData@Diagnostics@Microsoft@@QEAA@XZ @ 0x18015EC14
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18006723C (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180031D34 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAV-$basic_string@GU-$char.c)
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_K@Z @ 0x180047DC4 (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_K@Z.c)
 */

Microsoft::Diagnostics::LatencyData *__fastcall Microsoft::Diagnostics::LatencyData::LatencyData(
        Microsoft::Diagnostics::LatencyData *this)
{
  const wchar_t *p_String; // rcx
  double v3; // xmm0_8
  const wchar_t *v4; // rcx
  double v5; // xmm0_8
  LARGE_INTEGER Frequency; // [rsp+20h] [rbp-60h] BYREF
  __int64 v8; // [rsp+28h] [rbp-58h]
  __int128 v9; // [rsp+30h] [rbp-50h] BYREF
  __m128i v10; // [rsp+40h] [rbp-40h]
  __int128 String; // [rsp+50h] [rbp-30h] BYREF
  __m128i si128; // [rsp+60h] [rbp-20h]

  v8 = -2LL;
  _Mtx_init_in_situ((Microsoft::Diagnostics::LatencyData *)((char *)this + 8), 258);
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
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(String) = 0;
  v10 = si128;
  LOWORD(v9) = 0;
  Microsoft::Diagnostics::Utils::Registry::GetString(
    HKEY_LOCAL_MACHINE,
    L"%DiagtrackRegistryRoot%",
    (const WCHAR *)L"TriggerLatency",
    &String);
  Microsoft::Diagnostics::Utils::Registry::GetString(
    HKEY_LOCAL_MACHINE,
    L"%DiagtrackRegistryRoot%",
    (const WCHAR *)L"HttpRequestLatency",
    &v9);
  p_String = (const wchar_t *)&String;
  if ( si128.m128i_i64[1] >= 8uLL )
    p_String = (const wchar_t *)String;
  v3 = _wtof(p_String);
  *((double *)this + 15) = v3;
  if ( v3 == *(double *)&`Microsoft::Diagnostics::FileWrapStream::SetSize'::`2'::zeroDisplacement.QuadPart )
    *((_QWORD *)this + 13) = 0LL;
  v4 = (const wchar_t *)&v9;
  if ( v10.m128i_i64[1] >= 8uLL )
    v4 = (const wchar_t *)v9;
  v5 = _wtof(v4);
  *((double *)this + 16) = v5;
  if ( v5 == *(double *)&`Microsoft::Diagnostics::FileWrapStream::SetSize'::`2'::zeroDisplacement.QuadPart )
    *((_QWORD *)this + 14) = 0LL;
  std::wstring::_Tidy_deallocate((__int64)&v9);
  std::wstring::_Tidy_deallocate((__int64)&String);
  return this;
}
