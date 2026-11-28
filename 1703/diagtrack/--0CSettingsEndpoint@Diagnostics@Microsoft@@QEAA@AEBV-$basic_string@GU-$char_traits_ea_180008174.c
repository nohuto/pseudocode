/*
 * XREFs of ??0CSettingsEndpoint@Diagnostics@Microsoft@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180008174
 * Callers:
 *     ??$make_unique@VCSettingsEndpoint@Diagnostics@Microsoft@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@YA?AV?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@0@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@@Z @ 0x180005EB0 (--$make_unique@VCSettingsEndpoint@Diagnostics@Microsoft@@AEBV-$basic_string@GU-$char_traits@G@st.c)
 * Callees:
 *     ??$_Traits_find_ch@U?$char_traits@G@std@@_K@std@@YA_KQEBG_K1G@Z @ 0x180032004 (--$_Traits_find_ch@U-$char_traits@G@std@@_K@std@@YA_KQEBG_K1G@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180034608 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003474C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x180035CF4 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180046C18 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x180046ED0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x180047140 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006E034 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
_QWORD *__fastcall Microsoft::Diagnostics::CSettingsEndpoint::CSettingsEndpoint(_QWORD *a1, unsigned __int16 *a2)
{
  unsigned __int16 *v2; // rdi
  unsigned __int16 *v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r10
  unsigned __int64 v7; // r14
  char v8; // al
  void *v9; // rax
  void *v10; // rax
  Microsoft::Diagnostics::CWideStringStream *appended; // rax
  Microsoft::Diagnostics::CWideStringStream *v12; // rax
  unsigned __int64 v13; // r8
  const unsigned __int16 *v14; // rdx
  int Dword; // eax
  wil::details::in1diag3 *v16; // rcx
  signed int v17; // eax
  const unsigned __int16 *v18; // rdx
  int v19; // eax
  signed int v20; // eax
  const unsigned __int16 *v21; // rdx
  int v22; // eax
  signed int v23; // eax
  unsigned int v25; // [rsp+28h] [rbp-69h] BYREF
  unsigned int v26; // [rsp+2Ch] [rbp-65h] BYREF
  unsigned int v27; // [rsp+30h] [rbp-61h] BYREF
  __int64 v28; // [rsp+38h] [rbp-59h]
  _QWORD *v29; // [rsp+40h] [rbp-51h]
  unsigned __int16 *v30[3]; // [rsp+48h] [rbp-49h] BYREF
  unsigned __int64 v31; // [rsp+60h] [rbp-31h]
  _BYTE v32[32]; // [rsp+68h] [rbp-29h] BYREF
  _BYTE v33[48]; // [rsp+88h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  v28 = -2LL;
  v2 = a2;
  v29 = a1;
  a1[2] = 0LL;
  a1[3] = 7LL;
  *(_WORD *)a1 = 0;
  a1[6] = 0LL;
  a1[7] = 7LL;
  *((_WORD *)a1 + 16) = 0;
  *((_DWORD *)a1 + 16) = 3;
  *((_DWORD *)a1 + 17) = 3;
  *((_DWORD *)a1 + 18) = 6;
  a1[12] = 0LL;
  a1[13] = 7LL;
  *((_WORD *)a1 + 40) = 0;
  a1[16] = 0LL;
  a1[17] = 7LL;
  *((_WORD *)a1 + 56) = 0;
  *((_DWORD *)a1 + 36) = 30;
  a1[19] = 0LL;
  *((_DWORD *)a1 + 40) = 0;
  if ( *((_QWORD *)a2 + 3) < 8uLL )
    v4 = a2;
  else
    v4 = *(unsigned __int16 **)a2;
  v7 = std::_Traits_find_ch<std::char_traits<unsigned short>,unsigned __int64>(v4, *((_QWORD *)a2 + 2), 0LL, 46LL);
  if ( v7 - 1 > 0xFFFFFFFFFFFFFFFDuLL || (v8 = 1, v7 >= v6 - 1) )
    v8 = 0;
  if ( !v8 )
  {
    if ( wil::details::g_pfnOriginateCallback )
      wil::details::g_pfnOriginateCallback(0LL, 2147942487LL);
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x6D,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)0x80070057LL,
      v25);
LABEL_26:
    wil::details::in1diag3::_Throw_Hr(
      v16,
      (void *)0x78,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)(unsigned int)Dword,
      v25);
    __debugbreak();
  }
  v9 = (void *)std::wstring::substr(v2, v32, v5, v7);
  std::wstring::operator=(a1, v9);
  std::wstring::_Tidy_deallocate_only(v32);
  v10 = (void *)std::wstring::substr(v2, v32, v7 + 1, -1LL);
  std::wstring::operator=(a1 + 4, v10);
  std::wstring::_Tidy_deallocate_only(v32);
  Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v33);
  appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
               (Microsoft::Diagnostics::CWideStringStream *)v33,
               L"%DiagtrackRegistryRoot%\\SettingsRequests",
               0x28uLL);
  v12 = Microsoft::Diagnostics::CWideStringStream::AppendString(appended, L"\\", 1uLL);
  v13 = *((_QWORD *)v2 + 2);
  if ( *((_QWORD *)v2 + 3) >= 8uLL )
    v2 = *(unsigned __int16 **)v2;
  Microsoft::Diagnostics::CWideStringStream::AppendString(v12, v2, v13);
  std::wstring::wstring(v30, v33);
  v25 = 3;
  v14 = (const unsigned __int16 *)v30;
  if ( v31 >= 8 )
    v14 = v30[0];
  Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, v14, L"SettingsType", &v25);
  v16 = retaddr;
  if ( Dword < 0 )
    goto LABEL_26;
  v17 = v25;
  *((_DWORD *)a1 + 16) = v25;
  if ( v17 >= 3 )
  {
    if ( wil::details::g_pfnOriginateCallback )
      wil::details::g_pfnOriginateCallback(0LL, 2147942413LL);
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x7A,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)0x8007000DLL,
      v25);
    __debugbreak();
  }
  v26 = 3;
  v18 = (const unsigned __int16 *)v30;
  if ( v31 >= 8 )
    v18 = v30[0];
  v19 = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, v18, L"SettingsPriority", &v26);
  if ( v19 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x7D,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)(unsigned int)v19,
      v25);
    __debugbreak();
  }
  v20 = v26;
  *((_DWORD *)a1 + 17) = v26;
  if ( v20 >= 3 )
  {
    if ( wil::details::g_pfnOriginateCallback )
      wil::details::g_pfnOriginateCallback(0LL, 2147942413LL);
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x7F,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)0x8007000DLL,
      v25);
    __debugbreak();
  }
  v27 = 6;
  v21 = (const unsigned __int16 *)v30;
  if ( v31 >= 8 )
    v21 = v30[0];
  v22 = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, v21, L"SettingsRegistrationType", &v27);
  if ( v22 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x82,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)(unsigned int)v22,
      v25);
    __debugbreak();
  }
  v23 = v27;
  *((_DWORD *)a1 + 18) = v27;
  if ( v23 >= 6 )
  {
    if ( wil::details::g_pfnOriginateCallback )
      wil::details::g_pfnOriginateCallback(0LL, 2147942413LL);
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x84,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)0x8007000DLL,
      v25);
    JUMPOUT(0x180097984LL);
  }
  std::wstring::_Tidy_deallocate_only(v30);
  std::wstring::_Tidy_deallocate_only(v33);
  return a1;
}
