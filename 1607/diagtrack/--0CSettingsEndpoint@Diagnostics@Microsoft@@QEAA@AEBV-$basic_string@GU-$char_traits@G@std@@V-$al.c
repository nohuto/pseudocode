/*
 * XREFs of ??0CSettingsEndpoint@Diagnostics@Microsoft@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001E9E8
 * Callers:
 *     ??$make_unique@VCSettingsEndpoint@Diagnostics@Microsoft@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@YA?AV?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@0@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@@Z @ 0x1800385BC (--$make_unique@VCSettingsEndpoint@Diagnostics@Microsoft@@AEBV-$basic_string@GU-$char_traits@G@st.c)
 * Callees:
 *     ?GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x18001DDB0 (-GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800207CC (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@AEBV-$basic_string@GU-$char_traits@G@std.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x1800208C0 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180020A78 (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18002DE1C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KPEBG_K1@Z @ 0x18002E0B0 (-find@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KPEBG_K1@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18002E1AC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x18002E4A0 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180040214 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=6
_QWORD *__fastcall Microsoft::Diagnostics::CSettingsEndpoint::CSettingsEndpoint(_QWORD *a1, __int64 a2)
{
  _WORD *v4; // rax
  unsigned __int64 v5; // rsi
  char v6; // al
  void *v7; // rax
  __int64 v8; // rdx
  void *v9; // rax
  __int64 v10; // rdx
  Microsoft::Diagnostics::CWideStringStream *appended; // rax
  struct Microsoft::Diagnostics::CWideStringStream *v12; // rax
  unsigned __int16 **v13; // rdx
  int RegistryKeyDWORD; // eax
  wil::details::in1diag3 *v15; // rcx
  signed int v16; // eax
  unsigned __int16 **v17; // rdx
  int v18; // eax
  signed int v19; // eax
  unsigned __int16 **v20; // rdx
  int v21; // eax
  __int64 v22; // rdx
  signed int v23; // eax
  __int64 v24; // rdx
  int v26; // [rsp+28h] [rbp-69h] BYREF
  unsigned int v27; // [rsp+30h] [rbp-61h] BYREF
  unsigned int v28; // [rsp+34h] [rbp-5Dh] BYREF
  unsigned int v29; // [rsp+38h] [rbp-59h] BYREF
  __int64 v30; // [rsp+40h] [rbp-51h]
  _QWORD *v31; // [rsp+48h] [rbp-49h]
  unsigned __int16 *v32[3]; // [rsp+50h] [rbp-41h] BYREF
  unsigned __int64 v33; // [rsp+68h] [rbp-29h]
  _BYTE v34[32]; // [rsp+70h] [rbp-21h] BYREF
  _BYTE v35[48]; // [rsp+90h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  v30 = -2LL;
  v31 = a1;
  a1[2] = 0LL;
  a1[3] = 0LL;
  a1[3] = 7LL;
  a1[2] = 0LL;
  if ( a1[3] >= 8uLL )
    v4 = (_WORD *)*a1;
  else
    v4 = a1;
  *v4 = 0;
  a1[7] = 7LL;
  a1[6] = 0LL;
  *((_WORD *)a1 + 16) = 0;
  *((_DWORD *)a1 + 16) = 3;
  *((_DWORD *)a1 + 17) = 3;
  *((_DWORD *)a1 + 18) = 6;
  a1[13] = 7LL;
  a1[12] = 0LL;
  *((_WORD *)a1 + 40) = 0;
  a1[17] = 7LL;
  a1[16] = 0LL;
  *((_WORD *)a1 + 56) = 0;
  *((_DWORD *)a1 + 36) = 30;
  a1[19] = 0LL;
  *((_DWORD *)a1 + 40) = 0;
  LOWORD(v26) = 46;
  v5 = std::wstring::find(a2, &v26, 0LL, 1LL);
  if ( v5 - 1 > 0xFFFFFFFFFFFFFFFDuLL || (v6 = 1, v5 >= *(_QWORD *)(a2 + 16) - 1LL) )
    v6 = 0;
  if ( !v6 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x6E,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)0x80070057LL,
      v26);
    goto LABEL_22;
  }
  v7 = (void *)std::wstring::substr(a2, v34, 0LL, v5);
  std::wstring::operator=(a1, v7);
  LOBYTE(v8) = 1;
  std::wstring::_Tidy(v34, v8, 0LL);
  v9 = (void *)std::wstring::substr(a2, v34, v5 + 1, -1LL);
  std::wstring::operator=(a1 + 4, v9);
  LOBYTE(v10) = 1;
  std::wstring::_Tidy(v34, v10, 0LL);
  Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v35);
  appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
               (Microsoft::Diagnostics::CWideStringStream *)v35,
               L"%DiagtrackRegistryRoot%\\SettingsRequests",
               0x28uLL);
  v12 = Microsoft::Diagnostics::CWideStringStream::AppendString(appended, L"\\", 1uLL);
  Microsoft::Diagnostics::CWideStringStream::operator<<(v12, a2);
  std::wstring::wstring(v32, v35);
  v27 = 3;
  v13 = v32;
  if ( v33 >= 8 )
    v13 = (unsigned __int16 **)v32[0];
  RegistryKeyDWORD = Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
                       HKEY_LOCAL_MACHINE,
                       (const WCHAR *)v13,
                       (const WCHAR *)L"SettingsType",
                       &v27);
  v15 = retaddr;
  if ( RegistryKeyDWORD < 0 )
  {
LABEL_22:
    wil::details::in1diag3::Throw_Hr(
      v15,
      (void *)0x79,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)(unsigned int)RegistryKeyDWORD,
      v26);
    __debugbreak();
  }
  v16 = v27;
  *((_DWORD *)a1 + 16) = v27;
  if ( v16 >= 3 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x7B,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)0x8007000DLL,
      v26);
    __debugbreak();
  }
  v28 = 3;
  v17 = v32;
  if ( v33 >= 8 )
    v17 = (unsigned __int16 **)v32[0];
  v18 = Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
          HKEY_LOCAL_MACHINE,
          (const WCHAR *)v17,
          (const WCHAR *)L"SettingsPriority",
          &v28);
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x7E,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)(unsigned int)v18,
      v26);
    __debugbreak();
  }
  v19 = v28;
  *((_DWORD *)a1 + 17) = v28;
  if ( v19 >= 3 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x80,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)0x8007000DLL,
      v26);
    __debugbreak();
  }
  v29 = 6;
  v20 = v32;
  if ( v33 >= 8 )
    v20 = (unsigned __int16 **)v32[0];
  v21 = Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
          HKEY_LOCAL_MACHINE,
          (const WCHAR *)v20,
          (const WCHAR *)L"SettingsRegistrationType",
          &v29);
  if ( v21 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x83,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)(unsigned int)v21,
      v26);
    __debugbreak();
  }
  v23 = v29;
  *((_DWORD *)a1 + 18) = v29;
  if ( v23 >= 6 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x85,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)0x8007000DLL,
      v26);
    JUMPOUT(0x18006A4DCLL);
  }
  LOBYTE(v22) = 1;
  std::wstring::_Tidy(v32, v22, 0LL);
  LOBYTE(v24) = 1;
  std::wstring::_Tidy(v35, v24, 0LL);
  return a1;
}
