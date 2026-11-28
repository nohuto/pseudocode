/*
 * XREFs of ??0CLatencyData@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800165B0
 * Callers:
 *     ??$make_unique@VCLatencyData@Diagnostics@Microsoft@@$$$V@nstd@@YA?AV?$unique_ptr@VCLatencyData@Diagnostics@Microsoft@@U?$default_delete@VCLatencyData@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x180087660 (--$make_unique@VCLatencyData@Diagnostics@Microsoft@@$$$V@nstd@@YA-AV-$unique_ptr@VCLatencyData@D.c)
 * Callees:
 *     ?GetRegistryKeyQWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEA_K@Z @ 0x180016864 (-GetRegistryKeyQWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEA_K@Z.c)
 *     ?GetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18002F61C (-GetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAV-$basic_string@GU-$char_traits@G@.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     memset_0 @ 0x18008C520 (memset_0.c)
 *     ??0recursive_mutex@utl@@QEAA@XZ @ 0x1800B71E4 (--0recursive_mutex@utl@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=7
Microsoft::Diagnostics::CLatencyData *__fastcall Microsoft::Diagnostics::CLatencyData::CLatencyData(
        Microsoft::Diagnostics::CLatencyData *this)
{
  const wchar_t *v2; // rcx
  double v3; // xmm0_8
  const wchar_t *v4; // rcx
  double v5; // xmm0_8
  const wchar_t *v6; // rcx
  double v7; // xmm0_8
  const wchar_t *v8; // rcx
  __int64 v9; // rdx
  double v10; // xmm0_8
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rdx
  _OWORD v15[4]; // [rsp+38h] [rbp-D0h] BYREF
  wchar_t *v16[3]; // [rsp+78h] [rbp-90h] BYREF
  unsigned __int64 v17; // [rsp+90h] [rbp-78h]
  wchar_t *String[3]; // [rsp+98h] [rbp-70h] BYREF
  unsigned __int64 v19; // [rsp+B0h] [rbp-58h]
  wchar_t *v20[3]; // [rsp+B8h] [rbp-50h] BYREF
  unsigned __int64 v21; // [rsp+D0h] [rbp-38h]
  wchar_t *v22[3]; // [rsp+D8h] [rbp-30h] BYREF
  unsigned __int64 v23; // [rsp+F0h] [rbp-18h]

  utl::recursive_mutex::recursive_mutex(this);
  *((_QWORD *)this + 5) = 864000000000LL;
  *((_QWORD *)this + 6) = 0LL;
  memset_0(v15, 0, sizeof(v15));
  *(_OWORD *)((char *)this + 56) = v15[0];
  *(_OWORD *)((char *)this + 72) = v15[1];
  *(_OWORD *)((char *)this + 88) = v15[2];
  *(_OWORD *)((char *)this + 104) = v15[3];
  utl::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::CLatencyData *)((char *)this + 120));
  utl::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::CLatencyData *)((char *)this + 160));
  *((_WORD *)this + 108) = 0;
  Microsoft::Diagnostics::Utils::GetRegistryKeyQWORD(
    L"%DiagtrackRegistryRoot%",
    L"LatencyDataLastUploadTime",
    (unsigned __int64 *)this + 6);
  Microsoft::Diagnostics::Utils::GetRegistryKeyQWORD(
    L"%DiagtrackRegistryRoot%",
    L"TriggerCount",
    (unsigned __int64 *)this + 7);
  Microsoft::Diagnostics::Utils::GetRegistryKeyQWORD(
    L"%DiagtrackRegistryRoot%",
    L"RealtimeUploadCount",
    (unsigned __int64 *)this + 8);
  Microsoft::Diagnostics::Utils::GetRegistryKeyQWORD(
    L"%DiagtrackRegistryRoot%",
    L"NormalUploadCount",
    (unsigned __int64 *)this + 9);
  Microsoft::Diagnostics::Utils::GetRegistryKeyQWORD(
    L"%DiagtrackRegistryRoot%",
    L"HttpRequestCount",
    (unsigned __int64 *)this + 10);
  v19 = 7LL;
  String[2] = 0LL;
  LOWORD(String[0]) = 0;
  v21 = 7LL;
  v20[2] = 0LL;
  LOWORD(v20[0]) = 0;
  v17 = 7LL;
  v16[2] = 0LL;
  LOWORD(v16[0]) = 0;
  v23 = 7LL;
  v22[2] = 0LL;
  LOWORD(v22[0]) = 0;
  Microsoft::Diagnostics::Utils::GetRegistryKeyString(L"%DiagtrackRegistryRoot%", L"TriggerLatency", String);
  Microsoft::Diagnostics::Utils::GetRegistryKeyString(L"%DiagtrackRegistryRoot%", L"RealtimeDbLatency", v20);
  Microsoft::Diagnostics::Utils::GetRegistryKeyString(L"%DiagtrackRegistryRoot%", L"NormalDbLatency", v16);
  Microsoft::Diagnostics::Utils::GetRegistryKeyString(L"%DiagtrackRegistryRoot%", L"HttpRequestLatency", v22);
  v2 = (const wchar_t *)String;
  if ( v19 >= 8 )
    v2 = String[0];
  v3 = _wtof(v2);
  *((double *)this + 11) = v3;
  if ( v3 == 0.0 )
    *((_QWORD *)this + 7) = 0LL;
  v4 = (const wchar_t *)v20;
  if ( v21 >= 8 )
    v4 = v20[0];
  v5 = _wtof(v4);
  *((double *)this + 12) = v5;
  if ( v5 == 0.0 )
    *((_QWORD *)this + 8) = 0LL;
  v6 = (const wchar_t *)v16;
  if ( v17 >= 8 )
    v6 = v16[0];
  v7 = _wtof(v6);
  *((double *)this + 13) = v7;
  if ( v7 == 0.0 )
    *((_QWORD *)this + 9) = 0LL;
  v8 = (const wchar_t *)v22;
  if ( v23 >= 8 )
    v8 = v22[0];
  v10 = _wtof(v8);
  *((double *)this + 14) = v10;
  if ( v10 == 0.0 )
    *((_QWORD *)this + 10) = 0LL;
  LOBYTE(v9) = 1;
  std::wstring::_Tidy(v22, v9, 0LL);
  LOBYTE(v11) = 1;
  std::wstring::_Tidy(v16, v11, 0LL);
  LOBYTE(v12) = 1;
  std::wstring::_Tidy(v20, v12, 0LL);
  LOBYTE(v13) = 1;
  std::wstring::_Tidy(String, v13, 0LL);
  return this;
}
