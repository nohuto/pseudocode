/*
 * XREFs of ??0SettingsEndpoint@Diagnostics@Microsoft@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18007B714
 * Callers:
 *     ?CreateSettingsEndpointFromRegKey@SettingsEndpoint@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x18007FB1C (-CreateSettingsEndpointFromRegKey@SettingsEndpoint@Diagnostics@Microsoft@@SA-AV-$unique_ptr@VSet.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x180002650 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003530 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007FE8 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180029E7C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180030A24 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180031318 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Microsoft::Diagnostics::SettingsEndpoint::SettingsEndpoint(__int64 a1, unsigned __int64 *a2)
{
  unsigned __int64 *v2; // rsi
  __int64 v3; // rbx
  _WORD *v4; // rax
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // r14
  unsigned __int64 v7; // rdx
  _WORD *v8; // rdi
  unsigned __int64 v9; // rdi
  char v10; // al
  unsigned __int64 v11; // r8
  const void *v12; // rdx
  unsigned __int64 v13; // rdi
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rax
  char *v16; // rax
  Microsoft::Diagnostics::WideStringStream *appended; // rax
  Microsoft::Diagnostics::WideStringStream *v18; // rax
  unsigned __int64 v19; // r8
  unsigned __int16 *v20; // xmm1_8
  __m128i v21; // xmm2
  unsigned __int16 **v22; // rdx
  int Dword; // eax
  signed int v24; // eax
  unsigned __int16 **v25; // rdx
  int v26; // eax
  signed int v27; // eax
  unsigned __int16 **v28; // rdx
  int v29; // eax
  signed int v30; // eax
  unsigned int v32; // [rsp+28h] [rbp-79h] BYREF
  unsigned int v33; // [rsp+2Ch] [rbp-75h] BYREF
  unsigned int v34; // [rsp+30h] [rbp-71h] BYREF
  __int64 v35; // [rsp+38h] [rbp-69h]
  __int64 v36; // [rsp+40h] [rbp-61h]
  unsigned __int16 *v37[2]; // [rsp+48h] [rbp-59h] BYREF
  __m128i v38; // [rsp+58h] [rbp-49h]
  char v39[16]; // [rsp+68h] [rbp-39h] BYREF
  __m128i si128; // [rsp+78h] [rbp-29h]
  unsigned __int16 *v41[2]; // [rsp+88h] [rbp-19h] BYREF
  __m128i v42; // [rsp+98h] [rbp-9h]
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  v35 = -2LL;
  v2 = a2;
  v3 = a1;
  v36 = a1;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 7LL;
  *(_WORD *)a1 = 0;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 7LL;
  *(_WORD *)(a1 + 32) = 0;
  *(_DWORD *)(a1 + 64) = 2;
  *(_DWORD *)(a1 + 68) = 3;
  *(_DWORD *)(a1 + 72) = 6;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 7LL;
  *(_WORD *)(a1 + 80) = 0;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_QWORD *)(a1 + 136) = 7LL;
  *(_WORD *)(a1 + 112) = 0;
  *(_DWORD *)(a1 + 144) = 30;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_QWORD *)(a1 + 184) = 0LL;
  *(_QWORD *)(a1 + 192) = 7LL;
  *(_WORD *)(a1 + 168) = 0;
  *(_DWORD *)(a1 + 200) = 0;
  *(_BYTE *)(a1 + 204) = 0;
  v4 = a2;
  if ( a2[3] >= 8 )
    v4 = (_WORD *)*a2;
  v5 = a2[2];
  v6 = -1LL;
  if ( !v5 )
    goto LABEL_10;
  v7 = a2[2];
  v8 = v4;
  while ( *v8 != 46 )
  {
    ++v8;
    if ( !--v7 )
    {
      v8 = 0LL;
      break;
    }
  }
  if ( v8 )
    v9 = v8 - v4;
  else
LABEL_10:
    v9 = -1LL;
  if ( v9 - 1 > 0xFFFFFFFFFFFFFFFDuLL || (v10 = 1, v9 >= v5 - 1) )
    v10 = 0;
  if ( !v10 )
  {
    v3 = 2147942487LL;
    if ( wil::details::g_pfnOriginateCallback )
      wil::details::g_pfnOriginateCallback(0LL, 2147942487LL);
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      101LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)0x80070057LL);
  }
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  *(_WORD *)v39 = 0;
  v11 = v9;
  if ( v5 < v9 )
    v11 = v5;
  v12 = v2;
  if ( v2[3] >= 8 )
    v12 = (const void *)*v2;
  std::wstring::assign(v39, v12, v11);
  std::wstring::operator=((_OWORD *)v3, (__int64)v39);
  std::wstring::_Tidy_deallocate((__int64)v39);
  v13 = v9 + 1;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  *(_WORD *)v39 = 0;
  v14 = v2[2];
  if ( v14 < v13 )
  {
    std::_Xout_of_range("invalid string position");
    __debugbreak();
  }
  v15 = v14 - v13;
  if ( v15 != -1LL )
    v6 = v15;
  v16 = (char *)v2;
  if ( v2[3] >= 8 )
    v16 = (char *)*v2;
  std::wstring::assign(v39, &v16[2 * v13], v6);
  std::wstring::operator=((_OWORD *)(v3 + 32), (__int64)v39);
  std::wstring::_Tidy_deallocate((__int64)v39);
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v41);
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(
               (Microsoft::Diagnostics::WideStringStream *)v41,
               L"%DiagtrackRegistryRoot%\\SettingsRequests",
               0x28uLL);
  v18 = Microsoft::Diagnostics::WideStringStream::AppendString(appended, L"\\", 1uLL);
  v19 = v2[2];
  if ( v2[3] >= 8 )
    v2 = (unsigned __int64 *)*v2;
  Microsoft::Diagnostics::WideStringStream::AppendString(v18, (const unsigned __int16 *)v2, v19);
  v20 = v41[0];
  *(_OWORD *)v37 = *(_OWORD *)v41;
  v21 = v42;
  v38 = v42;
  v42 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v41[0]) = 0;
  v32 = 2;
  v22 = v37;
  if ( _mm_srli_si128(v21, 8).m128i_u64[0] >= 8 )
    v22 = (unsigned __int16 **)v20;
  Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(
            HKEY_LOCAL_MACHINE,
            (const WCHAR *)v22,
            (const WCHAR *)L"SettingsType",
            &v32);
  if ( Dword < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      112LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)(unsigned int)Dword);
    __debugbreak();
  }
  v24 = v32;
  *(_DWORD *)(v3 + 64) = v32;
  if ( v24 >= 2 )
  {
    if ( wil::details::g_pfnOriginateCallback )
      wil::details::g_pfnOriginateCallback(0LL, 2147942413LL);
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      114LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)0x8007000DLL);
    __debugbreak();
  }
  v33 = 3;
  v25 = v37;
  if ( v38.m128i_i64[1] >= 8uLL )
    v25 = (unsigned __int16 **)v37[0];
  v26 = Microsoft::Diagnostics::Utils::Registry::GetDword(
          HKEY_LOCAL_MACHINE,
          (const WCHAR *)v25,
          (const WCHAR *)L"SettingsPriority",
          &v33);
  if ( v26 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      117LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)(unsigned int)v26);
    __debugbreak();
  }
  v27 = v33;
  *(_DWORD *)(v3 + 68) = v33;
  if ( v27 >= 3 )
  {
    if ( wil::details::g_pfnOriginateCallback )
      wil::details::g_pfnOriginateCallback(0LL, 2147942413LL);
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      119LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)0x8007000DLL);
    __debugbreak();
  }
  v34 = 6;
  v28 = v37;
  if ( v38.m128i_i64[1] >= 8uLL )
    v28 = (unsigned __int16 **)v37[0];
  v29 = Microsoft::Diagnostics::Utils::Registry::GetDword(
          HKEY_LOCAL_MACHINE,
          (const WCHAR *)v28,
          (const WCHAR *)L"SettingsRegistrationType",
          &v34);
  if ( v29 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      122LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)(unsigned int)v29);
    __debugbreak();
  }
  v30 = v34;
  *(_DWORD *)(v3 + 72) = v34;
  if ( v30 >= 6 )
  {
    v3 = 2147942413LL;
    if ( wil::details::g_pfnOriginateCallback )
      wil::details::g_pfnOriginateCallback(0LL, 2147942413LL);
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      124LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)0x8007000DLL);
  }
  std::wstring::_Tidy_deallocate((__int64)v37);
  std::wstring::_Tidy_deallocate((__int64)v41);
  return v3;
}
