/*
 * XREFs of ?ForceEscalationUpload@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800CF08C
 * Callers:
 *     ?ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x1800CE074 (-ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV-$shared_ptr@VIScena.c)
 * Callees:
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHPEBG@Z @ 0x1800090EC (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHPEBG@Z.c)
 *     ??$ScopeExit@V_lambda_e05802e17aea8873f46a2916de10c249_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_e05802e17aea8873f46a2916de10c249_@@@details@0@$$QEAV_lambda_e05802e17aea8873f46a2916de10c249_@@@Z @ 0x18001426C (--$ScopeExit@V_lambda_e05802e17aea8873f46a2916de10c249_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_e0580.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180020BDC (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18002C5C8 (-Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringFromGUID@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x180045530 (-StringFromGUID@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     _alloca_probe @ 0x18008C900 (_alloca_probe.c)
 *     ?Close@?$HandleT@UWerReportHandleTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x1800BE670 (-Close@-$HandleT@UWerReportHandleTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::CEscalationWorkItem::ForceEscalationUpload(
        Microsoft::Diagnostics::CEscalationWorkItem *this)
{
  HRESULT v2; // eax
  unsigned __int32 v3; // ebx
  wil *v4; // rcx
  __int64 result; // rax
  HRESULT FirstReportKey; // eax
  unsigned __int32 v7; // ebx
  unsigned int v8; // ebx
  const WCHAR *v9; // rdx
  HRESULT v10; // eax
  unsigned __int32 v11; // ebx
  HRESULT v12; // eax
  unsigned __int32 v13; // ebx
  HRESULT NextReportKey; // eax
  unsigned __int32 v15; // ebx
  unsigned int v16[2]; // [rsp+20h] [rbp-1FB8h] BYREF
  PCWSTR ppszReportKey; // [rsp+28h] [rbp-1FB0h] BYREF
  PVOID phReportStore; // [rsp+30h] [rbp-1FA8h] BYREF
  HREPORTSTORE hReportStore; // [rsp+38h] [rbp-1FA0h] BYREF
  char v20; // [rsp+40h] [rbp-1F98h]
  FILETIME FileTime2; // [rsp+48h] [rbp-1F90h] BYREF
  _QWORD v22[2]; // [rsp+50h] [rbp-1F88h] BYREF
  PCWSTR pszReportKey[2]; // [rsp+60h] [rbp-1F78h] BYREF
  __int64 v24; // [rsp+70h] [rbp-1F68h]
  unsigned __int64 v25; // [rsp+78h] [rbp-1F60h]
  void *Src[4]; // [rsp+80h] [rbp-1F58h] BYREF
  _WER_REPORT_METADATA_V1 pReportMetadata; // [rsp+A0h] [rbp-1F38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1FD8h] [rbp+0h]

  v22[1] = -2LL;
  try
  {
    phReportStore = 0LL;
    v2 = WerStoreOpen(E_STORE_MACHINE_QUEUE, &phReportStore);
    v3 = v2;
    if ( v2 >= 0 )
    {
      v22[0] = phReportStore;
      wil::ScopeExit<_lambda_e05802e17aea8873f46a2916de10c249_>((__int64)&hReportStore, v22);
      Microsoft::Diagnostics::Utils::StringFromGUID(Src, (unsigned __int8 *)this + 8, 1);
      v25 = 7LL;
      v24 = 0LL;
      LOWORD(pszReportKey[0]) = 0;
      FileTime2 = 0LL;
      *(_QWORD *)v16 = &Microsoft::WRL::Wrappers::HandleT<WerStringTraits>::`vftable';
      ppszReportKey = 0LL;
      Microsoft::WRL::Wrappers::HandleT<WerReportHandleTraits>::Close((__int64)v16);
      FirstReportKey = WerStoreGetFirstReportKey(phReportStore, &ppszReportKey);
      v7 = FirstReportKey;
      if ( FirstReportKey >= 0 )
      {
        do
        {
          if ( !ppszReportKey )
          {
            if ( v24 )
            {
              v9 = (const WCHAR *)pszReportKey;
              if ( v25 >= 8 )
                v9 = pszReportKey[0];
              v10 = WerStoreUploadReport(phReportStore, v9, 1u, 0LL);
              v11 = v10;
              if ( v10 >= 0 )
              {
                *(_QWORD *)v16 = &Microsoft::WRL::Wrappers::HandleT<WerStringTraits>::`vftable';
                Microsoft::WRL::Wrappers::HandleT<WerReportHandleTraits>::Close((__int64)v16);
                std::wstring::_Tidy((void **)pszReportKey, 1, 0LL);
                std::wstring::_Tidy(Src, 1, 0LL);
                if ( v20 )
                  WerStoreClose(hReportStore);
                return 0LL;
              }
              else
              {
                wil::details::in1diag3::Return_HrPreRelease(
                  retaddr,
                  (void *)0x161,
                  (__int64)"base\\diagnosis\\diagtrack\\engine\\escalationworkitem.cpp",
                  (const char *)(unsigned int)v10);
                *(_QWORD *)v16 = &Microsoft::WRL::Wrappers::HandleT<WerStringTraits>::`vftable';
                Microsoft::WRL::Wrappers::HandleT<WerReportHandleTraits>::Close((__int64)v16);
                std::wstring::_Tidy((void **)pszReportKey, 1, 0LL);
                std::wstring::_Tidy(Src, 1, 0LL);
                if ( v20 )
                  WerStoreClose(hReportStore);
                return v11;
              }
            }
            else
            {
              v8 = wil::details::in1diag3::Return_Win32PreRelease(
                     retaddr,
                     (void *)0x15D,
                     (__int64)"base\\diagnosis\\diagtrack\\engine\\escalationworkitem.cpp",
                     (const char *)0x491);
              *(_QWORD *)v16 = &Microsoft::WRL::Wrappers::HandleT<WerStringTraits>::`vftable';
              Microsoft::WRL::Wrappers::HandleT<WerReportHandleTraits>::Close((__int64)v16);
              std::wstring::_Tidy((void **)pszReportKey, 1, 0LL);
              std::wstring::_Tidy(Src, 1, 0LL);
              if ( v20 )
                WerStoreClose(hReportStore);
              return v8;
            }
          }
          v12 = WerStoreQueryReportMetadataV1(phReportStore, ppszReportKey, &pReportMetadata);
          v13 = v12;
          if ( v12 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x14E,
              (__int64)"base\\diagnosis\\diagtrack\\engine\\escalationworkitem.cpp",
              (const char *)(unsigned int)v12);
            *(_QWORD *)v16 = &Microsoft::WRL::Wrappers::HandleT<WerStringTraits>::`vftable';
            Microsoft::WRL::Wrappers::HandleT<WerReportHandleTraits>::Close((__int64)v16);
            std::wstring::_Tidy((void **)pszReportKey, 1, 0LL);
            std::wstring::_Tidy(Src, 1, 0LL);
            if ( v20 )
              WerStoreClose(hReportStore);
            return v13;
          }
          if ( !(unsigned int)std::wstring::compare(
                                (__int64)Src,
                                (__int64)pReportMetadata.Signature.Parameters[0].Value)
            && CompareFileTime(&pReportMetadata.CreationTime, &FileTime2) > 0 )
          {
            FileTime2 = pReportMetadata.CreationTime;
            std::wstring::assign(pszReportKey, (void *)ppszReportKey);
          }
          Microsoft::WRL::Wrappers::HandleT<WerReportHandleTraits>::Close((__int64)v16);
          NextReportKey = WerStoreGetNextReportKey(phReportStore, &ppszReportKey);
          v15 = NextReportKey;
        }
        while ( NextReportKey >= 0 );
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x158,
          (__int64)"base\\diagnosis\\diagtrack\\engine\\escalationworkitem.cpp",
          (const char *)(unsigned int)NextReportKey);
        *(_QWORD *)v16 = &Microsoft::WRL::Wrappers::HandleT<WerStringTraits>::`vftable';
        Microsoft::WRL::Wrappers::HandleT<WerReportHandleTraits>::Close((__int64)v16);
        std::wstring::_Tidy((void **)pszReportKey, 1, 0LL);
        std::wstring::_Tidy(Src, 1, 0LL);
        if ( v20 )
          WerStoreClose(hReportStore);
        result = v15;
      }
      else
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x141,
          (__int64)"base\\diagnosis\\diagtrack\\engine\\escalationworkitem.cpp",
          (const char *)(unsigned int)FirstReportKey);
        *(_QWORD *)v16 = &Microsoft::WRL::Wrappers::HandleT<WerStringTraits>::`vftable';
        Microsoft::WRL::Wrappers::HandleT<WerReportHandleTraits>::Close((__int64)v16);
        std::wstring::_Tidy((void **)pszReportKey, 1, 0LL);
        std::wstring::_Tidy(Src, 1, 0LL);
        if ( v20 )
          WerStoreClose(hReportStore);
        result = v7;
      }
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x135,
        (__int64)"base\\diagnosis\\diagtrack\\engine\\escalationworkitem.cpp",
        (const char *)(unsigned int)v2);
      result = v3;
    }
  }
  catch ( ... )
  {
    LODWORD(phReportStore) = wil::ResultFromCaughtException(v4);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      358LL,
      (__int64)"base\\diagnosis\\diagtrack\\engine\\escalationworkitem.cpp",
      (const char *)(unsigned int)phReportStore);
    return (unsigned int)phReportStore;
  }
  return result;
}
