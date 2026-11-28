/*
 * XREFs of ?LoadFromRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJK@Z @ 0x180084AB8
 * Callers:
 *     ?DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX_N@Z @ 0x180080220 (-DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX_N@Z.c)
 *     ?RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4SettingsType@23@W4SettingsPriority@23@W4SettingsRegistrationType@23@_N4@Z @ 0x18008D708 (-RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$cha.c)
 *     ?RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXPEBG0W4SettingsType@23@W4SettingsPriority@23@W4SettingsRegistrationType@23@_N4@Z @ 0x18008DA80 (-RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXPEBG0W4SettingsType@23@W4S.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x180002650 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180030A24 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180031318 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180031D34 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAV-$basic_string@GU-$char.c)
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_K@Z @ 0x180047DC4 (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::SettingsEndpoint::LoadFromRegistry(
        Microsoft::Diagnostics::SettingsEndpoint *this,
        unsigned int a2)
{
  Microsoft::Diagnostics::WideStringStream *appended; // rax
  char v5; // si
  Microsoft::Diagnostics::WideStringStream *v6; // rax
  const unsigned __int16 *v7; // rdx
  Microsoft::Diagnostics::WideStringStream *v8; // rax
  const unsigned __int16 *v9; // rdi
  Microsoft::Diagnostics::WideStringStream *v10; // rax
  unsigned __int16 **v11; // xmm1_8
  __m128i v12; // xmm2
  unsigned __int16 **v13; // rdx
  int String; // eax
  unsigned __int16 **v15; // rdx
  int v16; // eax
  unsigned __int16 **v17; // rdx
  unsigned int *v18; // r15
  int Dword; // eax
  unsigned __int16 **v20; // rdx
  _QWORD *v21; // r14
  int Qword; // eax
  unsigned __int16 **v23; // rdx
  int v24; // eax
  unsigned __int16 **v25; // rdx
  int v26; // eax
  unsigned __int16 **v27; // rdx
  char v28; // al
  unsigned __int16 **v29; // rdx
  unsigned int v30; // eax
  const char *v31; // r9
  __int64 result; // rax
  unsigned int v33; // [rsp+20h] [rbp-98h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+28h] [rbp-90h] BYREF
  __int64 v35; // [rsp+30h] [rbp-88h]
  unsigned __int16 *v36[2]; // [rsp+38h] [rbp-80h] BYREF
  __m128i v37; // [rsp+48h] [rbp-70h]
  __int128 v38; // [rsp+58h] [rbp-60h] BYREF
  __m128i si128; // [rsp+68h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v35 = -2LL;
  try
  {
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&v38);
    appended = Microsoft::Diagnostics::WideStringStream::AppendString(
                 (Microsoft::Diagnostics::WideStringStream *)&v38,
                 L"%DiagtrackRegistryRoot%\\SettingsRequests",
                 0x28uLL);
    v5 = 1;
    v6 = Microsoft::Diagnostics::WideStringStream::AppendString(appended, L"\\", 1uLL);
    v7 = (const unsigned __int16 *)this;
    if ( *((_QWORD *)this + 3) >= 8uLL )
      v7 = *(const unsigned __int16 **)this;
    v8 = Microsoft::Diagnostics::WideStringStream::AppendString(v6, v7, *((_QWORD *)this + 2));
    v9 = (const unsigned __int16 *)((char *)this + 32);
    v10 = Microsoft::Diagnostics::WideStringStream::AppendString(v8, L".", 1uLL);
    if ( *((_QWORD *)this + 7) >= 8uLL )
      v9 = *(const unsigned __int16 **)v9;
    Microsoft::Diagnostics::WideStringStream::AppendString(v10, v9, *((_QWORD *)this + 6));
    v11 = (unsigned __int16 **)v38;
    *(_OWORD *)v36 = v38;
    v12 = si128;
    v37 = si128;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v38) = 0;
    v13 = v36;
    if ( _mm_srli_si128(v12, 8).m128i_u64[0] >= 8 )
      v13 = v11;
    String = Microsoft::Diagnostics::Utils::Registry::GetString(
               HKEY_LOCAL_MACHINE,
               (const WCHAR *)v13,
               (const WCHAR *)L"ETag",
               (_OWORD *)this + 5);
    if ( String < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        240LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
        (const char *)(unsigned int)String);
    v15 = v36;
    if ( v37.m128i_i64[1] >= 8uLL )
      v15 = (unsigned __int16 **)v36[0];
    v16 = Microsoft::Diagnostics::Utils::Registry::GetString(
            HKEY_LOCAL_MACHINE,
            (const WCHAR *)v15,
            (const WCHAR *)L"ETagQueryParameters",
            (_OWORD *)this + 7);
    if ( v16 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        241LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
        (const char *)(unsigned int)v16);
    v17 = v36;
    if ( v37.m128i_i64[1] >= 8uLL )
      v17 = (unsigned __int16 **)v36[0];
    v18 = (unsigned int *)((char *)this + 144);
    Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(
              HKEY_LOCAL_MACHINE,
              (const WCHAR *)v17,
              (const WCHAR *)L"RefreshInterval",
              (unsigned int *)this + 36);
    if ( Dword < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        242LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
        (const char *)(unsigned int)Dword);
    v20 = v36;
    if ( v37.m128i_i64[1] >= 8uLL )
      v20 = (unsigned __int16 **)v36[0];
    v21 = (_QWORD *)((char *)this + 152);
    Qword = Microsoft::Diagnostics::Utils::Registry::GetQword(
              HKEY_LOCAL_MACHINE,
              (const WCHAR *)v20,
              (const WCHAR *)L"LastDownloadTime",
              (unsigned __int64 *)this + 19);
    if ( Qword < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        243LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
        (const char *)(unsigned int)Qword);
    v23 = v36;
    if ( v37.m128i_i64[1] >= 8uLL )
      v23 = (unsigned __int16 **)v36[0];
    v24 = Microsoft::Diagnostics::Utils::Registry::GetString(
            HKEY_LOCAL_MACHINE,
            (const WCHAR *)v23,
            (const WCHAR *)L"LastFileWrittenPath",
            (Microsoft::Diagnostics::SettingsEndpoint *)((char *)this + 168));
    if ( v24 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        244LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
        (const char *)(unsigned int)v24);
    v25 = v36;
    if ( v37.m128i_i64[1] >= 8uLL )
      v25 = (unsigned __int16 **)v36[0];
    v26 = Microsoft::Diagnostics::Utils::Registry::GetQword(
            HKEY_LOCAL_MACHINE,
            (const WCHAR *)v25,
            (const WCHAR *)L"LastFileWrittenTime",
            (unsigned __int64 *)this + 20);
    if ( v26 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        245LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
        (const char *)(unsigned int)v26);
    v33 = 0;
    v27 = v36;
    if ( v37.m128i_i64[1] >= 8uLL )
      v27 = (unsigned __int16 **)v36[0];
    if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDword(
                HKEY_LOCAL_MACHINE,
                (const WCHAR *)v27,
                (const WCHAR *)L"DownloadScheduled",
                &v33) < 0
      || (v28 = 1, !v33) )
    {
      v28 = 0;
    }
    *((_BYTE *)this + 201) = v28;
    v29 = v36;
    if ( v37.m128i_i64[1] >= 8uLL )
      v29 = (unsigned __int16 **)v36[0];
    if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDword(
                HKEY_LOCAL_MACHINE,
                (const WCHAR *)v29,
                (const WCHAR *)L"OverrideDownloadPolicies",
                &v33) < 0
      || !v33 )
    {
      v5 = 0;
    }
    *((_BYTE *)this + 202) = v5;
    v30 = *v18;
    if ( *v18 < a2 )
      v30 = a2;
    *v18 = v30;
    if ( v30 > 0x1C20 )
      v30 = 7200;
    *v18 = v30;
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    if ( *v21 > *(unsigned __int64 *)&SystemTimeAsFileTime )
      *v21 = 0LL;
    std::wstring::_Tidy_deallocate((__int64)v36);
    std::wstring::_Tidy_deallocate((__int64)&v38);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x106,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
                           v31);
  }
  return result;
}
