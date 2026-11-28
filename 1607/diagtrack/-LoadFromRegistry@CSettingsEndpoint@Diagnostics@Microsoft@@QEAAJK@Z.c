/*
 * XREFs of ?LoadFromRegistry@CSettingsEndpoint@Diagnostics@Microsoft@@QEAAJK@Z @ 0x18001E370
 * Callers:
 *     ?RegisterSettingsEndpoint@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEBG0W4SettingsType@23@W4SettingsPriority@23@W4SettingsRegistrationType@23@_N4@Z @ 0x180034444 (-RegisterSettingsEndpoint@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEBG0W4SettingsType@23@W4.c)
 *     ?DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX@Z @ 0x180035350 (-DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX@Z.c)
 *     ?RegisterSettingsEndpoint@CSettingsManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4SettingsType@23@W4SettingsPriority@23@W4SettingsRegistrationType@23@_N4@Z @ 0x1800A6C90 (-RegisterSettingsEndpoint@CSettingsManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$ch.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180016A04 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetRegistryKeyQWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_K@Z @ 0x180019D9C (-GetRegistryKeyQWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_K@Z.c)
 *     ?GetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001D710 (-GetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAV-$basic_string@GU-$ch.c)
 *     ?GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x18001DDB0 (-GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800207CC (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@AEBV-$basic_string@GU-$char_traits@G@std.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x1800208C0 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180020A78 (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18002E1AC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CSettingsEndpoint::LoadFromRegistry(
        Microsoft::Diagnostics::CSettingsEndpoint *this,
        unsigned int a2)
{
  Microsoft::Diagnostics::CWideStringStream *appended; // rax
  struct Microsoft::Diagnostics::CWideStringStream *v5; // rax
  Microsoft::Diagnostics::CWideStringStream *v6; // rax
  struct Microsoft::Diagnostics::CWideStringStream *v7; // rax
  __int64 v8; // rcx
  unsigned __int16 **v9; // rdx
  int RegistryKeyString; // eax
  wil::details::in1diag3 *v11; // rcx
  unsigned __int16 **v12; // rdx
  int v13; // eax
  unsigned __int16 **v14; // rdx
  unsigned int *v15; // rbx
  int RegistryKeyDWORD; // eax
  HKEY v17; // rcx
  const unsigned __int16 *v18; // rdx
  _QWORD *v19; // rsi
  int RegistryKeyQWORD; // eax
  unsigned __int16 **v21; // rdx
  bool v22; // al
  unsigned __int16 **v23; // rdx
  bool v24; // al
  int *v25; // rax
  unsigned int *v26; // rax
  __int64 v27; // rdx
  __int64 v28; // rdx
  unsigned int v30; // [rsp+28h] [rbp-39h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp-31h] BYREF
  __int64 v32; // [rsp+38h] [rbp-29h]
  unsigned __int16 *v33[3]; // [rsp+40h] [rbp-21h] BYREF
  unsigned __int64 v34; // [rsp+58h] [rbp-9h]
  _BYTE v35[48]; // [rsp+60h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]
  unsigned int v37; // [rsp+D0h] [rbp+6Fh] BYREF

  v37 = a2;
  v32 = -2LL;
  Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v35);
  appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
               (Microsoft::Diagnostics::CWideStringStream *)v35,
               L"%DiagtrackRegistryRoot%\\SettingsRequests",
               0x28uLL);
  v5 = Microsoft::Diagnostics::CWideStringStream::AppendString(appended, L"\\", 1uLL);
  v6 = (Microsoft::Diagnostics::CWideStringStream *)Microsoft::Diagnostics::CWideStringStream::operator<<(v5, this);
  v7 = Microsoft::Diagnostics::CWideStringStream::AppendString(v6, L".", 1uLL);
  Microsoft::Diagnostics::CWideStringStream::operator<<(v7, (char *)this + 32);
  std::wstring::wstring(v33, v35);
  v9 = v33;
  if ( v34 >= 8 )
    v9 = (unsigned __int16 **)v33[0];
  RegistryKeyString = Microsoft::Diagnostics::Utils::GetRegistryKeyString(
                        v8,
                        (const WCHAR *)v9,
                        (const WCHAR *)L"ETag",
                        (__int64)this + 80);
  v11 = retaddr;
  if ( RegistryKeyString < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xF7,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)(unsigned int)RegistryKeyString);
  v12 = v33;
  if ( v34 >= 8 )
    v12 = (unsigned __int16 **)v33[0];
  v13 = Microsoft::Diagnostics::Utils::GetRegistryKeyString(
          v11,
          (const WCHAR *)v12,
          (const WCHAR *)L"ETagQueryParameters",
          (__int64)this + 112);
  if ( v13 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xF8,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)(unsigned int)v13);
  v14 = v33;
  if ( v34 >= 8 )
    v14 = (unsigned __int16 **)v33[0];
  v15 = (unsigned int *)((char *)this + 144);
  RegistryKeyDWORD = Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
                       HKEY_LOCAL_MACHINE,
                       (const WCHAR *)v14,
                       (const WCHAR *)L"RefreshInterval",
                       (unsigned int *)this + 36);
  v17 = (HKEY)retaddr;
  if ( RegistryKeyDWORD < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xF9,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)(unsigned int)RegistryKeyDWORD);
  v18 = (const unsigned __int16 *)v33;
  if ( v34 >= 8 )
    v18 = v33[0];
  v19 = (_QWORD *)((char *)this + 152);
  RegistryKeyQWORD = Microsoft::Diagnostics::Utils::GetRegistryKeyQWORD(
                       v17,
                       v18,
                       (const WCHAR *)L"LastDownloadTime",
                       (unsigned __int64 *)this + 19);
  if ( RegistryKeyQWORD < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xFA,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)(unsigned int)RegistryKeyQWORD);
  v30 = 0;
  v21 = v33;
  if ( v34 >= 8 )
    v21 = (unsigned __int16 **)v33[0];
  v22 = (int)Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
               HKEY_LOCAL_MACHINE,
               (const WCHAR *)v21,
               (const WCHAR *)L"DownloadScheduled",
               &v30) >= 0
     && v30;
  *((_BYTE *)this + 160) = v22;
  v23 = v33;
  if ( v34 >= 8 )
    v23 = (unsigned __int16 **)v33[0];
  v24 = (int)Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
               HKEY_LOCAL_MACHINE,
               (const WCHAR *)v23,
               (const WCHAR *)L"OverrideDownloadPolicies",
               &v30) >= 0
     && v30;
  *((_BYTE *)this + 161) = v24;
  v25 = (int *)&v37;
  if ( *v15 >= a2 )
    v25 = (int *)((char *)this + 144);
  *v15 = *v25;
  v26 = (unsigned int *)&unk_18014E304;
  if ( *v15 <= 0x1C20 )
    v26 = (unsigned int *)((char *)this + 144);
  *v15 = *v26;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  if ( *v19 > *(unsigned __int64 *)&SystemTimeAsFileTime )
    *v19 = 0LL;
  LOBYTE(v27) = 1;
  std::wstring::_Tidy(v33, v27, 0LL);
  LOBYTE(v28) = 1;
  std::wstring::_Tidy(v35, v28, 0LL);
  return 0LL;
}
