/*
 * XREFs of ?GetBuildString@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18002FAF0
 * Callers:
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@W4SyntheticPermission@12@_K@Z @ 0x18002D35C (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 *     ?GetQueryParameters@CSettingsDownloader@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0_N01QEBG@Z @ 0x18007EB44 (-GetQueryParameters@CSettingsDownloader@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_tr.c)
 *     ?Update@CBuildStringMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800846D0 (-Update@CBuildStringMetadata@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18002F61C (-GetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAV-$basic_string@GU-$char_traits@G@.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@K@Z @ 0x18003115C (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@K@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x1800365C4 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KPEBG_K1@Z @ 0x1800423D0 (-find@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KPEBG_K1@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18004E200 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800595D0 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAK@Z @ 0x180060570 (-GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAK@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     memset_0 @ 0x18008C520 (memset_0.c)
 *     ?Return_NtStatusPreRelease@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800BF9F4 (-Return_NtStatusPreRelease@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::Utils::GetBuildString(void *a1)
{
  NTSTATUS Version; // eax
  __int64 result; // rax
  wil *v4; // rcx
  int RegistryKeyString; // eax
  unsigned int v6; // edi
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // r14
  __int64 v15; // rax
  __int64 v16; // rsi
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // rax
  __int64 v20; // rdi
  __int64 v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // r15
  __int64 v24; // rdx
  __int64 v25; // rdx
  __int64 v26; // rax
  __int64 v27; // rdx
  __int64 v28; // rdx
  __int64 v29; // rdx
  __int64 v30; // rdx
  int v31; // [rsp+20h] [rbp-1F8h]
  int v32; // [rsp+20h] [rbp-1F8h] BYREF
  unsigned int v33; // [rsp+28h] [rbp-1F0h] BYREF
  __int64 v34; // [rsp+30h] [rbp-1E8h]
  _OSVERSIONINFOW VersionInformation; // [rsp+40h] [rbp-1D8h] BYREF
  _WORD Src[8]; // [rsp+160h] [rbp-B8h] BYREF
  __int64 v37; // [rsp+170h] [rbp-A8h]
  __int64 v38; // [rsp+178h] [rbp-A0h]
  _WORD v39[8]; // [rsp+180h] [rbp-98h] BYREF
  __int64 v40; // [rsp+190h] [rbp-88h]
  __int64 v41; // [rsp+198h] [rbp-80h]
  _WORD v42[8]; // [rsp+1A0h] [rbp-78h] BYREF
  __int64 v43; // [rsp+1B0h] [rbp-68h]
  __int64 v44; // [rsp+1B8h] [rbp-60h]
  _BYTE v45[32]; // [rsp+1C0h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+218h] [rbp+0h]

  v34 = -2LL;
  try
  {
    memset_0(&VersionInformation, 0, 0x11CuLL);
    VersionInformation.dwOSVersionInfoSize = 284;
    Version = RtlGetVersion(&VersionInformation);
    if ( Version < 0 )
      return wil::details::in1diag3::Return_NtStatusPreRelease(
               retaddr,
               (void *)0x1214,
               (unsigned int)"base\\diagnosis\\diagtrack\\include\\Utils.h",
               (const char *)(unsigned int)Version,
               v32);
    v41 = 7LL;
    v40 = 0LL;
    v39[0] = 0;
    RegistryKeyString = Microsoft::Diagnostics::Utils::GetRegistryKeyString(
                          L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion",
                          (const WCHAR *)L"BuildLabEx",
                          v39);
    v6 = RegistryKeyString;
    if ( RegistryKeyString < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x1217,
        (__int64)"base\\diagnosis\\diagtrack\\include\\Utils.h",
        (const char *)(unsigned int)RegistryKeyString);
      std::wstring::_Tidy(v39, 1LL, 0LL);
      return v6;
    }
    v38 = 7LL;
    v37 = 0LL;
    Src[0] = 0;
    v7 = std::to_wstring(v42);
    std::wstring::append(Src, v7, 0LL, -1LL);
    LOBYTE(v8) = 1;
    std::wstring::_Tidy(v42, v8, 0LL);
    std::wstring::append(Src, L".");
    v9 = std::to_wstring(v42);
    std::wstring::append(Src, v9, 0LL, -1LL);
    LOBYTE(v10) = 1;
    std::wstring::_Tidy(v42, v10, 0LL);
    std::wstring::append(Src, L".");
    if ( (int)Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
                L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion",
                L"UBR",
                &v33) >= 0 )
    {
      LOWORD(v32) = 46;
      v11 = std::wstring::find(v39, &v32, 0LL, 1LL);
      if ( v11 == -1 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x122A,
          (__int64)"base\\diagnosis\\diagtrack\\include\\Utils.h",
          (const char *)0x8000FFFFLL);
        LOBYTE(v12) = 1;
        std::wstring::_Tidy(Src, v12, 0LL);
        LOBYTE(v13) = 1;
        std::wstring::_Tidy(v39, v13, 0LL);
        return 2147549183LL;
      }
      LOWORD(v32) = 46;
      v14 = v11 + 1;
      v15 = std::wstring::find(v39, &v32, v11 + 1, 1LL);
      v16 = v15;
      if ( v15 == -1 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x122D,
          (__int64)"base\\diagnosis\\diagtrack\\include\\Utils.h",
          (const char *)0x8000FFFFLL);
        LOBYTE(v17) = 1;
        std::wstring::_Tidy(Src, v17, 0LL);
        LOBYTE(v18) = 1;
        std::wstring::_Tidy(v39, v18, 0LL);
        return 2147549183LL;
      }
      LOWORD(v32) = 46;
      v19 = std::wstring::find(v39, &v32, v15 + 1, 1LL);
      v20 = v19;
      if ( v19 == -1 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x1231,
          (__int64)"base\\diagnosis\\diagtrack\\include\\Utils.h",
          (const char *)0x8000FFFFLL);
        LOBYTE(v21) = 1;
        std::wstring::_Tidy(Src, v21, 0LL);
        LOBYTE(v22) = 1;
        std::wstring::_Tidy(v39, v22, 0LL);
        return 2147549183LL;
      }
      LOWORD(v32) = 46;
      v23 = std::wstring::find(v39, &v32, v19 + 1, 1LL);
      if ( v23 == -1 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x1234,
          (__int64)"base\\diagnosis\\diagtrack\\include\\Utils.h",
          (const char *)0x8000FFFFLL);
        LOBYTE(v24) = 1;
        std::wstring::_Tidy(Src, v24, 0LL);
        LOBYTE(v25) = 1;
        std::wstring::_Tidy(v39, v25, 0LL);
        return 2147549183LL;
      }
      std::wstring::append(Src, v39, 0LL, v14);
      v26 = std::to_wstring(v45);
      std::wstring::append(Src, v26, 0LL, -1LL);
      LOBYTE(v27) = 1;
      std::wstring::_Tidy(v45, v27, 0LL);
      v44 = 7LL;
      v43 = 0LL;
      v42[0] = 0;
      if ( (int)Microsoft::Diagnostics::Utils::GetRegistryKeyString(
                  L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion",
                  (const WCHAR *)L"BuildBranch",
                  v42) >= 0 )
      {
        std::wstring::append(Src, v39, v16, v20 - v16 + 1);
        std::wstring::append(Src, v42, 0LL, -1LL);
        std::wstring::append(Src, v39, v23, -1LL);
      }
      else
      {
        std::wstring::append(Src, v39, v16, -1LL);
      }
      LOBYTE(v28) = 1;
      std::wstring::_Tidy(v42, v28, 0LL);
    }
    else
    {
      std::wstring::append(Src, v39, 0LL, -1LL);
    }
    std::wstring::operator=(a1, Src);
    LOBYTE(v29) = 1;
    std::wstring::_Tidy(Src, v29, 0LL);
    LOBYTE(v30) = 1;
    std::wstring::_Tidy(v39, v30, 0LL);
    result = 0LL;
  }
  catch ( ... )
  {
    v33 = wil::ResultFromCaughtException(v4);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x124A,
      (unsigned int)"base\\diagnosis\\diagtrack\\include\\Utils.h",
      (const char *)v33,
      v31);
    return v33;
  }
  return result;
}
