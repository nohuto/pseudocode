/*
 * XREFs of ?GetBuildString@Os@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800817EC
 * Callers:
 *     ?GetQueryParametersFallback@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0_N01QEBG@Z @ 0x180082D0C (-GetQueryParametersFallback@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$.c)
 *     ?Update@BuildStringMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800B77A0 (-Update@BuildStringMetadata@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_NW4AsimovSyntheticType@@@Z @ 0x180128AF0 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x180002650 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003530 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     memset @ 0x1800069D4 (memset.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180031D34 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAV-$basic_string@GU-$char.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180033A4C (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800376D8 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??$?0PEBGX@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG0AEBV?$allocator@G@1@@Z @ 0x180044B04 (--$-0PEBGX@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG0AEBV-$allocato.c)
 *     ??$_UIntegral_to_buff@GI@std@@YAPEAGPEAGI@Z @ 0x180073E2C (--$_UIntegral_to_buff@GI@std@@YAPEAGPEAGI@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K_K@Z @ 0x18009009C (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K_K@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::Utils::Os::GetBuildString(_OWORD *a1)
{
  NTSTATUS Version; // eax
  __int64 result; // rax
  const char *v4; // r9
  int String; // eax
  unsigned int v6; // ebx
  _WORD *v7; // rax
  __int128 *v8; // rdx
  _WORD *v9; // rax
  __int128 *v10; // rdx
  __int128 *v11; // rdx
  char *v12; // rcx
  __int64 v13; // rdx
  char *v14; // rax
  __int64 v15; // rax
  unsigned __int64 v16; // r11
  char *v17; // rcx
  unsigned __int64 v18; // rax
  char *v19; // rsi
  __int64 v20; // rsi
  unsigned __int64 v21; // rcx
  char *v22; // rdx
  unsigned __int64 v23; // rax
  char *v24; // rdi
  __int64 v25; // rdi
  unsigned __int64 v26; // rax
  char *v27; // rcx
  unsigned __int64 v28; // r8
  char *v29; // rbx
  __int64 v30; // rbx
  _WORD *v31; // rax
  _QWORD *v32; // rdx
  __int128 *v33; // rdx
  unsigned int v34; // [rsp+20h] [rbp-228h] BYREF
  __int64 v35; // [rsp+28h] [rbp-220h]
  _OSVERSIONINFOW VersionInformation; // [rsp+30h] [rbp-218h] BYREF
  __int128 v37; // [rsp+150h] [rbp-F8h] BYREF
  __m128i si128; // [rsp+160h] [rbp-E8h]
  __int128 v39; // [rsp+170h] [rbp-D8h] BYREF
  __m128i v40; // [rsp+180h] [rbp-C8h]
  const void *Src[2]; // [rsp+190h] [rbp-B8h] BYREF
  __m128i v42; // [rsp+1A0h] [rbp-A8h]
  _QWORD v43[5]; // [rsp+1B0h] [rbp-98h] BYREF
  _WORD v44[24]; // [rsp+1DAh] [rbp-6Eh] BYREF
  _WORD v45[3]; // [rsp+20Ah] [rbp-3Eh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+248h] [rbp+0h]

  v35 = -2LL;
  try
  {
    memset(&VersionInformation, 0, 0x11CuLL);
    VersionInformation.dwOSVersionInfoSize = 284;
    Version = RtlGetVersion(&VersionInformation);
    if ( Version < 0 )
      return wil::details::in1diag3::Return_NtStatus(
               retaddr,
               (void *)0x29A,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
               (const char *)(unsigned int)Version);
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v37) = 0;
    String = Microsoft::Diagnostics::Utils::Registry::GetString(
               HKEY_LOCAL_MACHINE,
               L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion",
               (const WCHAR *)L"BuildLabEx",
               &v37);
    v6 = String;
    if ( String < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x29D,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
        (const char *)(unsigned int)String);
      std::wstring::_Tidy_deallocate((__int64)&v37);
      return v6;
    }
    v42 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(Src[0]) = 0;
    v7 = std::_UIntegral_to_buff<unsigned short,unsigned int>(v44, VersionInformation.dwMajorVersion);
    std::wstring::wstring((__int64)&v39, v7, v44);
    v8 = &v39;
    if ( v40.m128i_i64[1] >= 8uLL )
      v8 = (__int128 *)v39;
    std::wstring::append(Src, v8, v40.m128i_u64[0]);
    std::wstring::_Tidy_deallocate((__int64)&v39);
    std::wstring::append(Src, L".", 1uLL);
    v9 = std::_UIntegral_to_buff<unsigned short,unsigned int>(v44, VersionInformation.dwMinorVersion);
    std::wstring::wstring((__int64)&v39, v9, v44);
    v10 = &v39;
    if ( v40.m128i_i64[1] >= 8uLL )
      v10 = (__int128 *)v39;
    std::wstring::append(Src, v10, v40.m128i_u64[0]);
    std::wstring::_Tidy_deallocate((__int64)&v39);
    std::wstring::append(Src, L".", 1uLL);
    if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDword(
                HKEY_LOCAL_MACHINE,
                L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion",
                (const WCHAR *)L"UBR",
                &v34) >= 0 )
    {
      v12 = (char *)&v37;
      if ( si128.m128i_i64[1] >= 8uLL )
        v12 = (char *)v37;
      if ( !si128.m128i_i64[0] )
        goto LABEL_23;
      v13 = si128.m128i_i64[0];
      v14 = v12;
      while ( *(_WORD *)v14 != 46 )
      {
        v14 += 2;
        if ( !--v13 )
        {
          v14 = 0LL;
          break;
        }
      }
      if ( v14 )
        v15 = (v14 - v12) >> 1;
      else
LABEL_23:
        v15 = -1LL;
      if ( v15 == -1 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2B0,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
          (const char *)0x8000FFFFLL);
        std::wstring::_Tidy_deallocate((__int64)Src);
        std::wstring::_Tidy_deallocate((__int64)&v37);
        return 2147549183LL;
      }
      v16 = v15 + 1;
      v17 = (char *)&v37;
      if ( si128.m128i_i64[1] >= 8uLL )
        v17 = (char *)v37;
      if ( v16 >= si128.m128i_i64[0] )
        goto LABEL_35;
      v18 = si128.m128i_i64[0] - v16;
      v19 = &v17[2 * v16];
      if ( si128.m128i_i64[0] == v16 )
      {
LABEL_32:
        v19 = 0LL;
      }
      else
      {
        while ( *(_WORD *)v19 != 46 )
        {
          v19 += 2;
          if ( !--v18 )
            goto LABEL_32;
        }
      }
      if ( v19 )
        v20 = (v19 - v17) >> 1;
      else
LABEL_35:
        v20 = -1LL;
      if ( v20 == -1 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2B3,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
          (const char *)0x8000FFFFLL);
        std::wstring::_Tidy_deallocate((__int64)Src);
        std::wstring::_Tidy_deallocate((__int64)&v37);
        return 2147549183LL;
      }
      v21 = v20 + 1;
      v22 = (char *)&v37;
      if ( si128.m128i_i64[1] >= 8uLL )
        v22 = (char *)v37;
      if ( v21 >= si128.m128i_i64[0] )
        goto LABEL_47;
      v23 = si128.m128i_i64[0] - v21;
      v24 = &v22[2 * v21];
      if ( si128.m128i_i64[0] == v21 )
      {
LABEL_44:
        v24 = 0LL;
      }
      else
      {
        while ( *(_WORD *)v24 != 46 )
        {
          v24 += 2;
          if ( !--v23 )
            goto LABEL_44;
        }
      }
      if ( v24 )
        v25 = (v24 - v22) >> 1;
      else
LABEL_47:
        v25 = -1LL;
      if ( v25 == -1 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2B7,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
          (const char *)0x8000FFFFLL);
        std::wstring::_Tidy_deallocate((__int64)Src);
        std::wstring::_Tidy_deallocate((__int64)&v37);
        return 2147549183LL;
      }
      v26 = v25 + 1;
      v27 = (char *)&v37;
      if ( si128.m128i_i64[1] >= 8uLL )
        v27 = (char *)v37;
      if ( v26 >= si128.m128i_i64[0] )
        goto LABEL_59;
      v28 = si128.m128i_i64[0] - v26;
      v29 = &v27[2 * v26];
      if ( si128.m128i_i64[0] == v26 )
      {
LABEL_56:
        v29 = 0LL;
      }
      else
      {
        while ( *(_WORD *)v29 != 46 )
        {
          v29 += 2;
          if ( !--v28 )
            goto LABEL_56;
        }
      }
      if ( v29 )
        v30 = (v29 - v27) >> 1;
      else
LABEL_59:
        v30 = -1LL;
      if ( v30 == -1 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2BA,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
          (const char *)0x8000FFFFLL);
        std::wstring::_Tidy_deallocate((__int64)Src);
        std::wstring::_Tidy_deallocate((__int64)&v37);
        return 2147549183LL;
      }
      std::wstring::append(Src, &v37, 0LL, v16);
      v31 = std::_UIntegral_to_buff<unsigned short,unsigned int>(v45, v34);
      std::wstring::wstring((__int64)v43, v31, v45);
      v32 = v43;
      if ( v43[3] >= 8uLL )
        v32 = (_QWORD *)v43[0];
      std::wstring::append(Src, v32, v43[2]);
      std::wstring::_Tidy_deallocate((__int64)v43);
      v40 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(v39) = 0;
      if ( (int)Microsoft::Diagnostics::Utils::Registry::GetString(
                  HKEY_LOCAL_MACHINE,
                  L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion",
                  (const WCHAR *)L"BuildBranch",
                  &v39) >= 0 )
      {
        std::wstring::append(Src, &v37, v20, v25 - v20 + 1);
        v33 = &v39;
        if ( v40.m128i_i64[1] >= 8uLL )
          v33 = (__int128 *)v39;
        std::wstring::append(Src, v33, v40.m128i_u64[0]);
        std::wstring::append(Src, &v37, v30, -1LL);
      }
      else
      {
        std::wstring::append(Src, &v37, v20, -1LL);
      }
      std::wstring::_Tidy_deallocate((__int64)&v39);
    }
    else
    {
      v11 = &v37;
      if ( si128.m128i_i64[1] >= 8uLL )
        v11 = (__int128 *)v37;
      std::wstring::append(Src, v11, si128.m128i_u64[0]);
    }
    std::wstring::operator=(a1, (__int64)Src);
    std::wstring::_Tidy_deallocate((__int64)Src);
    std::wstring::_Tidy_deallocate((__int64)&v37);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2D0,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                           v4);
  }
  return result;
}
