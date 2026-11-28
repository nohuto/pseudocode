/*
 * XREFs of ?GetBuildString@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001D1F0
 * Callers:
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N_K@Z @ 0x18001AFD0 (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 *     ?Update@CBuildStringMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x18003E050 (-Update@CBuildStringMetadata@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?GetQueryParameters@CSettingsDownloader@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0_N01QEBG@Z @ 0x18003F5E8 (-GetQueryParameters@CSettingsDownloader@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_tr.c)
 *     ?CreateWatsonUtcProviderThrottledReport@CTriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXAEBU_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N2@Z @ 0x180114868 (-CreateWatsonUtcProviderThrottledReport@CTriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXAEBU_G.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@K@Z @ 0x18001D5B0 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@K@Z.c)
 *     ?length@?$char_traits@G@std@@SA_KPEBG@Z @ 0x18001D6EC (-length@-$char_traits@G@std@@SA_KPEBG@Z.c)
 *     ?GetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001D710 (-GetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAV-$basic_string@GU-$ch.c)
 *     ?GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x18001DDB0 (-GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18002DE1C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KPEBG_K1@Z @ 0x18002E0B0 (-find@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KPEBG_K1@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x18002E240 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18002E350 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     memset @ 0x18005187C (memset.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180086FE8 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::Utils::GetBuildString(void *a1)
{
  NTSTATUS Version; // eax
  __int64 v3; // rcx
  int RegistryKeyString; // eax
  unsigned int v5; // edi
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // r14
  __int64 v14; // rax
  __int64 v15; // rsi
  __int64 v16; // rax
  __int64 v17; // rdi
  __int64 v18; // r15
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rdx
  __int64 v24; // rdx
  const char *v25; // r9
  __int64 result; // rax
  __int64 v27; // rdx
  __int64 v28; // rdx
  __int64 v29; // rdx
  __int64 v30; // rdx
  __int64 v31; // rdx
  __int64 v32; // rdx
  __int64 v33; // rdx
  __int64 v34; // rdx
  __int64 v35; // [rsp+20h] [rbp-1F8h] BYREF
  _QWORD v36[3]; // [rsp+28h] [rbp-1F0h] BYREF
  _OSVERSIONINFOW VersionInformation; // [rsp+40h] [rbp-1D8h] BYREF
  _WORD Src[8]; // [rsp+160h] [rbp-B8h] BYREF
  __int64 v39; // [rsp+170h] [rbp-A8h]
  __int64 v40; // [rsp+178h] [rbp-A0h]
  _WORD v41[8]; // [rsp+180h] [rbp-98h] BYREF
  __int64 v42; // [rsp+190h] [rbp-88h]
  __int64 v43; // [rsp+198h] [rbp-80h]
  _WORD v44[8]; // [rsp+1A0h] [rbp-78h] BYREF
  __int64 v45; // [rsp+1B0h] [rbp-68h]
  __int64 v46; // [rsp+1B8h] [rbp-60h]
  _BYTE v47[32]; // [rsp+1C0h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+218h] [rbp+0h]

  v36[1] = -2LL;
  try
  {
    memset(&VersionInformation, 0, 0x11CuLL);
    VersionInformation.dwOSVersionInfoSize = 284;
    Version = RtlGetVersion(&VersionInformation);
    if ( Version < 0 )
    {
      result = wil::details::in1diag3::Return_NtStatus(
                 retaddr,
                 (void *)0x17A4,
                 (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
                 (const char *)(unsigned int)Version,
                 v35);
    }
    else
    {
      v43 = 7LL;
      v42 = 0LL;
      v41[0] = 0;
      RegistryKeyString = Microsoft::Diagnostics::Utils::GetRegistryKeyString(
                            v3,
                            L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion",
                            L"BuildLabEx",
                            v41);
      v5 = RegistryKeyString;
      if ( RegistryKeyString < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x17A7,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
          (const char *)(unsigned int)RegistryKeyString);
        std::wstring::_Tidy(v41, 1LL, 0LL);
        result = v5;
      }
      else
      {
        v40 = 7LL;
        v39 = 0LL;
        Src[0] = 0;
        v6 = std::to_wstring(v44, VersionInformation.dwMajorVersion);
        std::wstring::append(Src, v6, 0LL, -1LL, v35, v36[0]);
        LOBYTE(v7) = 1;
        std::wstring::_Tidy(v44, v7, 0LL);
        v8 = std::char_traits<unsigned short>::length(L".");
        std::wstring::append(Src, L".", v8);
        v9 = std::to_wstring(v44, VersionInformation.dwMinorVersion);
        std::wstring::append(Src, v9, 0LL, -1LL, v35, v36[0]);
        LOBYTE(v10) = 1;
        std::wstring::_Tidy(v44, v10, 0LL);
        v11 = std::char_traits<unsigned short>::length(L".");
        std::wstring::append(Src, L".", v11);
        if ( Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
               HKEY_LOCAL_MACHINE,
               L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion",
               L"UBR",
               (unsigned int *)v36) < 0 )
        {
          std::wstring::append(Src, v41, 0LL, -1LL, v35, v36[0]);
LABEL_12:
          std::wstring::operator=(a1, Src);
          LOBYTE(v23) = 1;
          std::wstring::_Tidy(Src, v23, 0LL);
          LOBYTE(v24) = 1;
          std::wstring::_Tidy(v41, v24, 0LL);
          return 0LL;
        }
        LOWORD(v35) = 46;
        v12 = std::wstring::find(v41, &v35, 0LL, 1LL);
        if ( v12 == -1 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x17BA,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
            (const char *)0x8000FFFFLL);
          LOBYTE(v27) = 1;
          std::wstring::_Tidy(Src, v27, 0LL);
          LOBYTE(v28) = 1;
          std::wstring::_Tidy(v41, v28, 0LL);
          result = 2147549183LL;
        }
        else
        {
          LOWORD(v35) = 46;
          v13 = v12 + 1;
          v14 = std::wstring::find(v41, &v35, v12 + 1, 1LL);
          v15 = v14;
          if ( v14 == -1 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x17BD,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
              (const char *)0x8000FFFFLL);
            LOBYTE(v29) = 1;
            std::wstring::_Tidy(Src, v29, 0LL);
            LOBYTE(v30) = 1;
            std::wstring::_Tidy(v41, v30, 0LL);
            result = 2147549183LL;
          }
          else
          {
            LOWORD(v35) = 46;
            v16 = std::wstring::find(v41, &v35, v14 + 1, 1LL);
            v17 = v16;
            if ( v16 == -1 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x17C1,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
                (const char *)0x8000FFFFLL);
              LOBYTE(v31) = 1;
              std::wstring::_Tidy(Src, v31, 0LL);
              LOBYTE(v32) = 1;
              std::wstring::_Tidy(v41, v32, 0LL);
              result = 2147549183LL;
            }
            else
            {
              LOWORD(v35) = 46;
              v18 = std::wstring::find(v41, &v35, v16 + 1, 1LL);
              if ( v18 != -1 )
              {
                std::wstring::append(Src, v41, 0LL, v13, v35, v36[0]);
                v19 = std::to_wstring(v47, LODWORD(v36[0]));
                std::wstring::append(Src, v19, 0LL, -1LL, v35, v36[0]);
                LOBYTE(v20) = 1;
                std::wstring::_Tidy(v47, v20, 0LL);
                v46 = 7LL;
                v45 = 0LL;
                v44[0] = 0;
                if ( (int)Microsoft::Diagnostics::Utils::GetRegistryKeyString(
                            v21,
                            L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion",
                            L"BuildBranch",
                            v44) < 0 )
                {
                  std::wstring::append(Src, v41, v15, -1LL, v35, v36[0]);
                }
                else
                {
                  std::wstring::append(Src, v41, v15, v17 - v15 + 1, v35, v36[0]);
                  std::wstring::append(Src, v44, 0LL, -1LL, v35, v36[0]);
                  std::wstring::append(Src, v41, v18, -1LL, v35, v36[0]);
                }
                LOBYTE(v22) = 1;
                std::wstring::_Tidy(v44, v22, 0LL);
                goto LABEL_12;
              }
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x17C4,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
                (const char *)0x8000FFFFLL);
              LOBYTE(v33) = 1;
              std::wstring::_Tidy(Src, v33, 0LL);
              LOBYTE(v34) = 1;
              std::wstring::_Tidy(v41, v34, 0LL);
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
                           (void *)0x17DA,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
                           v25);
  }
  return result;
}
