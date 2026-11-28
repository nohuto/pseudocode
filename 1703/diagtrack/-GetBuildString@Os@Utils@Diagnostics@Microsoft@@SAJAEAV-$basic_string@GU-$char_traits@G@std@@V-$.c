/*
 * XREFs of ?GetBuildString@Os@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180008538
 * Callers:
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N4@Z @ 0x180009688 (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 *     ?GetQueryParameters@CSettingsDownloader@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0_N01QEBG@Z @ 0x18005A040 (-GetQueryParameters@CSettingsDownloader@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_tr.c)
 *     ?Update@CBuildStringMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x180067F80 (-Update@CBuildStringMetadata@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@K@Z @ 0x1800088E4 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@K@Z.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180008950 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAV-$basic_string@GU-$char.c)
 *     ??$_Traits_find_ch@U?$char_traits@G@std@@_K@std@@YA_KQEBG_K1G@Z @ 0x180032004 (--$_Traits_find_ch@U-$char_traits@G@std@@_K@std@@YA_KQEBG_K1G@Z.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x180035CF4 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180046C18 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180046F4C (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K_K@Z @ 0x180047020 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     memset @ 0x180079ADE (memset.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800D2F2C (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::Utils::Os::GetBuildString(void *a1)
{
  NTSTATUS Version; // eax
  int String; // eax
  unsigned int v4; // ebx
  _QWORD *v5; // rcx
  __int64 v6; // rsi
  __int64 v7; // rax
  __int64 v8; // r9
  _QWORD *v9; // r10
  unsigned __int64 v10; // r11
  _QWORD *v11; // rcx
  __int64 v12; // rax
  __int64 v13; // r9
  _QWORD *v14; // r10
  unsigned __int64 v15; // r11
  _QWORD *v16; // rcx
  __int64 v17; // rax
  __int64 v18; // r9
  _QWORD *v19; // r10
  unsigned __int64 v20; // r11
  _QWORD *v21; // rcx
  const char *v22; // r9
  __int64 result; // rax
  unsigned int v24; // [rsp+20h] [rbp-1E8h] BYREF
  __int64 v25; // [rsp+28h] [rbp-1E0h]
  _OSVERSIONINFOW VersionInformation; // [rsp+30h] [rbp-1D8h] BYREF
  _QWORD v27[2]; // [rsp+150h] [rbp-B8h] BYREF
  __int64 v28; // [rsp+160h] [rbp-A8h]
  unsigned __int64 v29; // [rsp+168h] [rbp-A0h]
  _WORD Src[8]; // [rsp+170h] [rbp-98h] BYREF
  __int64 v31; // [rsp+180h] [rbp-88h]
  __int64 v32; // [rsp+188h] [rbp-80h]
  _WORD v33[8]; // [rsp+190h] [rbp-78h] BYREF
  __int64 v34; // [rsp+1A0h] [rbp-68h]
  __int64 v35; // [rsp+1A8h] [rbp-60h]
  _BYTE v36[32]; // [rsp+1B0h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+0h]

  v25 = -2LL;
  try
  {
    memset(&VersionInformation, 0, 0x11CuLL);
    VersionInformation.dwOSVersionInfoSize = 284;
    Version = RtlGetVersion(&VersionInformation);
    if ( Version < 0 )
    {
      result = wil::details::in1diag3::Return_NtStatus(
                 retaddr,
                 (void *)0x201,
                 (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                 (const char *)(unsigned int)Version,
                 v24);
    }
    else
    {
      v28 = 0LL;
      v29 = 7LL;
      LOWORD(v27[0]) = 0;
      String = Microsoft::Diagnostics::Utils::Registry::GetString(
                 -2147483646LL,
                 L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion",
                 L"BuildLabEx",
                 v27);
      v4 = String;
      if ( String < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x204,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
          (const char *)(unsigned int)String,
          v24);
        std::wstring::_Tidy_deallocate_only(v27);
        result = v4;
      }
      else
      {
        v31 = 0LL;
        v32 = 7LL;
        Src[0] = 0;
        std::to_wstring(v33, VersionInformation.dwMajorVersion);
        std::wstring::append(Src);
        std::wstring::_Tidy_deallocate_only(v33);
        std::wstring::append(Src, (void *)L".");
        std::to_wstring(v33, VersionInformation.dwMinorVersion);
        std::wstring::append(Src);
        std::wstring::_Tidy_deallocate_only(v33);
        std::wstring::append(Src, (void *)L".");
        if ( Microsoft::Diagnostics::Utils::Registry::GetDword(
               HKEY_LOCAL_MACHINE,
               L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion",
               L"UBR",
               &v24) < 0 )
        {
          std::wstring::append(Src);
LABEL_20:
          std::wstring::operator=(a1, Src);
          std::wstring::_Tidy_deallocate_only(Src);
          std::wstring::_Tidy_deallocate_only(v27);
          return 0LL;
        }
        v5 = v27;
        if ( v29 >= 8 )
          v5 = (_QWORD *)v27[0];
        v6 = v28;
        v7 = std::_Traits_find_ch<std::char_traits<unsigned short>,unsigned __int64>(v5, v28, 0LL, 46LL);
        if ( v7 == -1 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x217,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
            (const char *)0x8000FFFFLL,
            v24);
          std::wstring::_Tidy_deallocate_only(Src);
          std::wstring::_Tidy_deallocate_only(v27);
          result = 2147549183LL;
        }
        else
        {
          v11 = v27;
          if ( v10 >= 8 )
            v11 = v9;
          v12 = std::_Traits_find_ch<std::char_traits<unsigned short>,unsigned __int64>(v11, v6, v7 + 1, v8);
          if ( v12 == -1 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x21A,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
              (const char *)0x8000FFFFLL,
              v24);
            std::wstring::_Tidy_deallocate_only(Src);
            std::wstring::_Tidy_deallocate_only(v27);
            result = 2147549183LL;
          }
          else
          {
            v16 = v27;
            if ( v15 >= 8 )
              v16 = v14;
            v17 = std::_Traits_find_ch<std::char_traits<unsigned short>,unsigned __int64>(v16, v6, v12 + 1, v13);
            if ( v17 == -1 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x21E,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                (const char *)0x8000FFFFLL,
                v24);
              std::wstring::_Tidy_deallocate_only(Src);
              std::wstring::_Tidy_deallocate_only(v27);
              result = 2147549183LL;
            }
            else
            {
              v21 = v27;
              if ( v20 >= 8 )
                v21 = v19;
              if ( std::_Traits_find_ch<std::char_traits<unsigned short>,unsigned __int64>(v21, v6, v17 + 1, v18) != -1 )
              {
                std::wstring::append(Src);
                std::to_wstring(v36, v24);
                std::wstring::append(Src);
                std::wstring::_Tidy_deallocate_only(v36);
                v34 = 0LL;
                v35 = 7LL;
                v33[0] = 0;
                if ( (int)Microsoft::Diagnostics::Utils::Registry::GetString(
                            -2147483646LL,
                            L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion",
                            L"BuildBranch",
                            v33) >= 0 )
                {
                  std::wstring::append(Src);
                  std::wstring::append(Src);
                }
                std::wstring::append(Src);
                std::wstring::_Tidy_deallocate_only(v33);
                goto LABEL_20;
              }
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x221,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                (const char *)0x8000FFFFLL,
                v24);
              std::wstring::_Tidy_deallocate_only(Src);
              std::wstring::_Tidy_deallocate_only(v27);
              result = 2147549183LL;
            }
          }
        }
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x237,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                           v22);
  }
  return result;
}
