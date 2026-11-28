/*
 * XREFs of ?LoadFromRegistry@CSettingsEndpoint@Diagnostics@Microsoft@@QEAAJK@Z @ 0x180007A70
 * Callers:
 *     ?RegisterSettingsEndpoint@CSettingsManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4SettingsType@23@W4SettingsPriority@23@W4SettingsRegistrationType@23@_N4@Z @ 0x18002DA68 (-RegisterSettingsEndpoint@CSettingsManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$ch.c)
 *     ?RegisterSettingsEndpoint@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEBG0W4SettingsType@23@W4SettingsPriority@23@W4SettingsRegistrationType@23@_N4@Z @ 0x18002DCF8 (-RegisterSettingsEndpoint@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEBG0W4SettingsType@23@W4.c)
 *     ?DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX@Z @ 0x1800317D8 (-DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX@Z.c)
 * Callees:
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_K@Z @ 0x180007528 (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_K@Z.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180008950 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAV-$basic_string@GU-$char.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180034608 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003474C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x180035CF4 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x180046ED0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CSettingsEndpoint::LoadFromRegistry(
        Microsoft::Diagnostics::CSettingsEndpoint *this,
        unsigned int a2)
{
  Microsoft::Diagnostics::CWideStringStream *appended; // rax
  char v5; // si
  Microsoft::Diagnostics::CWideStringStream *v6; // rax
  const unsigned __int16 *v7; // rdx
  Microsoft::Diagnostics::CWideStringStream *v8; // rax
  const unsigned __int16 *v9; // rdi
  Microsoft::Diagnostics::CWideStringStream *v10; // rax
  unsigned __int16 **v11; // rdx
  int String; // eax
  unsigned __int16 **v13; // rdx
  int v14; // eax
  const unsigned __int16 *v15; // rdx
  unsigned int *v16; // r14
  int Dword; // eax
  const unsigned __int16 *v18; // rdx
  _QWORD *v19; // rdi
  int Qword; // eax
  const unsigned __int16 *v21; // rdx
  bool v22; // al
  const unsigned __int16 *v23; // rdx
  int *v24; // rax
  unsigned int *v25; // rax
  const char *v26; // r9
  __int64 result; // rax
  unsigned int v28; // [rsp+20h] [rbp-98h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+28h] [rbp-90h] BYREF
  __int64 v30; // [rsp+30h] [rbp-88h]
  unsigned __int16 *v31[3]; // [rsp+38h] [rbp-80h] BYREF
  unsigned __int64 v32; // [rsp+50h] [rbp-68h]
  _BYTE v33[48]; // [rsp+58h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]
  unsigned int v35; // [rsp+C8h] [rbp+10h] BYREF

  v35 = a2;
  v30 = -2LL;
  try
  {
    Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v33);
    appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
                 (Microsoft::Diagnostics::CWideStringStream *)v33,
                 L"%DiagtrackRegistryRoot%\\SettingsRequests",
                 0x28uLL);
    v5 = 1;
    v6 = Microsoft::Diagnostics::CWideStringStream::AppendString(appended, L"\\", 1uLL);
    if ( *((_QWORD *)this + 3) < 8uLL )
      v7 = (const unsigned __int16 *)this;
    else
      v7 = *(const unsigned __int16 **)this;
    v8 = Microsoft::Diagnostics::CWideStringStream::AppendString(v6, v7, *((_QWORD *)this + 2));
    v9 = (const unsigned __int16 *)((char *)this + 32);
    v10 = Microsoft::Diagnostics::CWideStringStream::AppendString(v8, L".", 1uLL);
    if ( *((_QWORD *)this + 7) >= 8uLL )
      v9 = *(const unsigned __int16 **)v9;
    Microsoft::Diagnostics::CWideStringStream::AppendString(v10, v9, *((_QWORD *)this + 6));
    std::wstring::wstring(v31, v33);
    v11 = v31;
    if ( v32 >= 8 )
      v11 = (unsigned __int16 **)v31[0];
    String = Microsoft::Diagnostics::Utils::Registry::GetString(-2147483646LL, v11, L"ETag", (char *)this + 80);
    if ( String < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xF8,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
        (const char *)(unsigned int)String,
        v28);
    v13 = v31;
    if ( v32 >= 8 )
      v13 = (unsigned __int16 **)v31[0];
    v14 = Microsoft::Diagnostics::Utils::Registry::GetString(
            -2147483646LL,
            v13,
            L"ETagQueryParameters",
            (char *)this + 112);
    if ( v14 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xF9,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
        (const char *)(unsigned int)v14,
        v28);
    v15 = (const unsigned __int16 *)v31;
    if ( v32 >= 8 )
      v15 = v31[0];
    v16 = (unsigned int *)((char *)this + 144);
    Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(
              HKEY_LOCAL_MACHINE,
              v15,
              L"RefreshInterval",
              (unsigned int *)this + 36);
    if ( Dword < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xFA,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
        (const char *)(unsigned int)Dword,
        v28);
    v18 = (const unsigned __int16 *)v31;
    if ( v32 >= 8 )
      v18 = v31[0];
    v19 = (_QWORD *)((char *)this + 152);
    Qword = Microsoft::Diagnostics::Utils::Registry::GetQword(
              HKEY_LOCAL_MACHINE,
              v18,
              (const WCHAR *)L"LastDownloadTime",
              (unsigned __int64 *)this + 19);
    if ( Qword < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xFB,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
        (const char *)(unsigned int)Qword,
        v28);
    v28 = 0;
    v21 = (const unsigned __int16 *)v31;
    if ( v32 >= 8 )
      v21 = v31[0];
    v22 = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, v21, L"DownloadScheduled", &v28) >= 0
       && v28;
    *((_BYTE *)this + 160) = v22;
    v23 = (const unsigned __int16 *)v31;
    if ( v32 >= 8 )
      v23 = v31[0];
    if ( Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, v23, L"OverrideDownloadPolicies", &v28) < 0
      || !v28 )
    {
      v5 = 0;
    }
    *((_BYTE *)this + 161) = v5;
    v24 = (int *)&v35;
    if ( *v16 >= a2 )
      v24 = (int *)((char *)this + 144);
    *v16 = *v24;
    v25 = (unsigned int *)&unk_1801A3AF4;
    if ( *v16 <= 0x1C20 )
      v25 = (unsigned int *)((char *)this + 144);
    *v16 = *v25;
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    if ( *v19 > *(unsigned __int64 *)&SystemTimeAsFileTime )
      *v19 = 0LL;
    std::wstring::_Tidy_deallocate_only(v31);
    std::wstring::_Tidy_deallocate_only(v33);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x10C,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
                           v26);
  }
  return result;
}
