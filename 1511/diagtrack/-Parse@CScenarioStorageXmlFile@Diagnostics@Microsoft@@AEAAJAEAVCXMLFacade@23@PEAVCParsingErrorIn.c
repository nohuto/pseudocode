/*
 * XREFs of ?Parse@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@AEAUProcessManifestCallbacks@23@W4ScenarioType@@AEAV?$map@U_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@@3@@std@@AEAVIFileLineTracker@23@@Z @ 0x180010C78
 * Callers:
 *     ?ProcessScenarios@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJPEBGPEAVCParsingErrorInfo@23@AEAUProcessManifestCallbacks@23@W4ScenarioType@@@Z @ 0x18000EB50 (-ProcessScenarios@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJPEBGPEAVCParsingErrorInfo@.c)
 * Callees:
 *     ?SkipCurrentElementAndDescendants@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x180011D18 (-SkipCurrentElementAndDescendants@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18002C5C8 (-Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18004E310 (-EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180051F20 (-GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits.c)
 *     ?ParseScenariosImpl@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@AEAKPEAVCParsingErrorInfo@23@AEAUProcessManifestCallbacks@23@W4ScenarioType@@AEAV?$map@U_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@@3@@std@@AEAVIFileLineTracker@23@@Z @ 0x18005C590 (-ParseScenariosImpl@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@AEAKPE.c)
 *     ?GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA?AU?$pair@KK@std@@XZ @ 0x18007C150 (-GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA-AU-$pair@KK@std@@XZ.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x18007FC64 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@KK@std@@KZZ @ 0x180106914 (-LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@KK@std@@KZZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CScenarioStorageXmlFile::Parse(
        __int64 a1,
        Microsoft::Diagnostics::CXMLFacade *a2,
        __int64 a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  int Element; // eax
  unsigned int v12; // ebx
  __int64 v13; // rdx
  wil *v14; // rcx
  __int64 result; // rax
  int CurrentElementName; // eax
  unsigned int v17; // ebx
  __int64 v18; // rdx
  const wchar_t *v19; // rdx
  const wchar_t *v20; // rcx
  bool v21; // bl
  __int64 v22; // rdx
  unsigned int v23; // eax
  __int64 v24; // rdx
  unsigned int v25; // ebx
  int v26; // eax
  unsigned int v27; // ebx
  __int64 v28; // rdx
  const wchar_t *v29; // rdx
  const wchar_t *v30; // rcx
  bool v31; // bl
  __int64 v32; // rdx
  int v33; // eax
  unsigned int v34; // ebx
  __int64 v35; // rdx
  const wchar_t *v36; // rdx
  const wchar_t *v37; // rcx
  bool v38; // bl
  __int64 v39; // rdx
  int v40; // eax
  unsigned int v41; // ebx
  __int64 v42; // rdx
  const wchar_t *v43; // rdx
  const wchar_t *v44; // rcx
  bool v45; // bl
  __int64 v46; // rdx
  int v47; // eax
  unsigned int v48; // ebx
  __int64 v49; // rdx
  __int64 v50; // rdx
  __int64 v51; // rdx
  const wchar_t *v52; // rdx
  const wchar_t *v53; // rcx
  bool v54; // bl
  __int64 v55; // rdx
  __int64 v56; // rdx
  unsigned int v57; // ebx
  __int64 v58; // rdx
  int v59; // [rsp+20h] [rbp-C8h]
  const char *v60; // [rsp+20h] [rbp-C8h]
  __int64 v61; // [rsp+50h] [rbp-98h] BYREF
  _QWORD v62[2]; // [rsp+58h] [rbp-90h] BYREF
  wchar_t *String2[3]; // [rsp+68h] [rbp-80h] BYREF
  unsigned __int64 v64; // [rsp+80h] [rbp-68h]
  wchar_t *String1[3]; // [rsp+88h] [rbp-60h] BYREF
  unsigned __int64 v66; // [rsp+A0h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v62[1] = -2LL;
  v62[0] = a7;
  try
  {
    v64 = 7LL;
    String2[2] = 0LL;
    LOWORD(String2[0]) = 0;
    Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
    v12 = Element;
    if ( Element >= 0 )
    {
      CurrentElementName = Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, String2);
      v17 = CurrentElementName;
      if ( CurrentElementName >= 0 )
      {
        std::wstring::wstring(String1, (void *)L"diagrules");
        v19 = (const wchar_t *)String2;
        if ( v64 >= 8 )
          v19 = String2[0];
        v20 = (const wchar_t *)String1;
        if ( v66 >= 8 )
          v20 = String1[0];
        v21 = _wcsicmp(v20, v19) == 0;
        LOBYTE(v22) = 1;
        std::wstring::_Tidy(String1, v22, 0LL);
        if ( v21 )
        {
          while ( 1 )
          {
            while ( 1 )
            {
              while ( 1 )
              {
                v23 = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
                v25 = v23;
                if ( v23 )
                {
                  if ( (int)(v23 + 0x80000000) < 0 || v23 == -2147024270 )
                  {
                    LOBYTE(v24) = 1;
                    std::wstring::_Tidy(String2, v24, 0LL);
                    return 0LL;
                  }
                  else
                  {
                    wil::details::in1diag3::Return_HrPreRelease(
                      retaddr,
                      (void *)0x187,
                      (unsigned int)"base\\diagnosis\\diagtrack\\engine\\scenariostoragexmlfile.cpp",
                      (const char *)v23,
                      (int)v60);
                    LOBYTE(v51) = 1;
                    std::wstring::_Tidy(String2, v51, 0LL);
                    return v25;
                  }
                }
                v26 = Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, String2);
                v27 = v26;
                if ( v26 < 0 )
                {
                  wil::details::in1diag3::Return_HrPreRelease(
                    retaddr,
                    (void *)0x167,
                    (unsigned int)"base\\diagnosis\\diagtrack\\engine\\scenariostoragexmlfile.cpp",
                    (const char *)(unsigned int)v26,
                    (int)v60);
                  LOBYTE(v28) = 1;
                  std::wstring::_Tidy(String2, v28, 0LL);
                  return v27;
                }
                std::wstring::wstring(String1, L"scenarios");
                v29 = (const wchar_t *)String2;
                if ( v64 >= 8 )
                  v29 = String2[0];
                v30 = (const wchar_t *)String1;
                if ( v66 >= 8 )
                  v30 = String1[0];
                v31 = _wcsicmp(v30, v29) == 0;
                LOBYTE(v32) = 1;
                std::wstring::_Tidy(String1, v32, 0LL);
                if ( !v31 )
                  break;
                LODWORD(v60) = a4;
                v33 = Microsoft::Diagnostics::CScenarioStorageXmlFile::ParseScenariosImpl(a1, a2, &v61, a3);
                v34 = v33;
                if ( v33 >= 0 )
                {
                  if ( (_DWORD)v61 )
                  {
                    v34 = *(_BYTE *)(a1 + 64) != 0 ? 0x8007064A : 0;
                    LODWORD(v60) = v34;
                    Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(&GUID_NULL, &GUID_NULL, 0LL, 400LL);
                  }
                }
                else
                {
                  wil::details::in1diag3::Return_HrPreRelease(
                    retaddr,
                    (void *)0x1A4,
                    (unsigned int)"base\\diagnosis\\diagtrack\\engine\\scenariostoragexmlfile.cpp",
                    (const char *)(unsigned int)v33,
                    a4);
                }
                if ( (v34 & 0x80000000) != 0 )
                {
                  wil::details::in1diag3::Return_HrPreRelease(
                    retaddr,
                    (void *)0x16B,
                    (unsigned int)"base\\diagnosis\\diagtrack\\engine\\scenariostoragexmlfile.cpp",
                    (const char *)v34,
                    (int)v60);
                  LOBYTE(v35) = 1;
                  std::wstring::_Tidy(String2, v35, 0LL);
                  return v34;
                }
              }
              std::wstring::wstring(String1, L"uif");
              v36 = (const wchar_t *)String2;
              if ( v64 >= 8 )
                v36 = String2[0];
              v37 = (const wchar_t *)String1;
              if ( v66 >= 8 )
                v37 = String1[0];
              v38 = _wcsicmp(v37, v36) == 0;
              LOBYTE(v39) = 1;
              std::wstring::_Tidy(String1, v39, 0LL);
              if ( !v38 )
                break;
              v40 = Microsoft::Diagnostics::CXMLFacade::SkipCurrentElementAndDescendants(a2);
              v41 = v40;
              if ( v40 < 0 )
              {
                wil::details::in1diag3::Return_HrPreRelease(
                  retaddr,
                  (void *)0x173,
                  (unsigned int)"base\\diagnosis\\diagtrack\\engine\\scenariostoragexmlfile.cpp",
                  (const char *)(unsigned int)v40,
                  (int)v60);
                LOBYTE(v42) = 1;
                std::wstring::_Tidy(String2, v42, 0LL);
                return v41;
              }
            }
            std::wstring::wstring(String1, L"signature");
            v43 = (const wchar_t *)String2;
            if ( v64 >= 8 )
              v43 = String2[0];
            v44 = (const wchar_t *)String1;
            if ( v66 >= 8 )
              v44 = String1[0];
            v45 = _wcsicmp(v44, v43) == 0;
            LOBYTE(v46) = 1;
            std::wstring::_Tidy(String1, v46, 0LL);
            if ( !v45 )
              break;
            v47 = Microsoft::Diagnostics::CXMLFacade::SkipCurrentElementAndDescendants(a2);
            v48 = v47;
            if ( v47 < 0 )
            {
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0x177,
                (unsigned int)"base\\diagnosis\\diagtrack\\engine\\scenariostoragexmlfile.cpp",
                (const char *)(unsigned int)v47,
                (int)v60);
              LOBYTE(v49) = 1;
              std::wstring::_Tidy(String2, v49, 0LL);
              return v48;
            }
          }
          if ( a3 )
          {
            v61 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, v62);
            v60 = L"diagrules";
            Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 400LL, v61, 4000LL);
          }
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x181,
            (unsigned int)"base\\diagnosis\\diagtrack\\engine\\scenariostoragexmlfile.cpp",
            (const char *)0x8007064ALL,
            (int)v60);
          LOBYTE(v50) = 1;
          std::wstring::_Tidy(String2, v50, 0LL);
          result = 2147944010LL;
        }
        else
        {
          std::wstring::wstring(String1, L"diagscenario");
          v52 = (const wchar_t *)String2;
          if ( v64 >= 8 )
            v52 = String2[0];
          v53 = (const wchar_t *)String1;
          if ( v66 >= 8 )
            v53 = String1[0];
          v54 = _wcsicmp(v53, v52) == 0;
          LOBYTE(v55) = 1;
          std::wstring::_Tidy(String1, v55, 0LL);
          if ( v54 )
          {
            if ( a3 )
            {
              v61 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, v62);
              Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 400LL, v61, 4200LL);
            }
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x156,
              (unsigned int)"base\\diagnosis\\diagtrack\\engine\\scenariostoragexmlfile.cpp",
              (const char *)0x87C5101FLL,
              (int)v60);
            LOBYTE(v56) = 1;
            std::wstring::_Tidy(String2, v56, 0LL);
            result = 2277838879LL;
          }
          else
          {
            if ( a3 )
            {
              v61 = *(_QWORD *)Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, v62);
              Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 400LL, v61, 4201LL);
            }
            v57 = wil::details::in1diag3::Return_Win32PreRelease(
                    retaddr,
                    (void *)0x160,
                    (unsigned int)"base\\diagnosis\\diagtrack\\engine\\scenariostoragexmlfile.cpp",
                    (const char *)0x64A,
                    (unsigned int)v60);
            LOBYTE(v58) = 1;
            std::wstring::_Tidy(String2, v58, 0LL);
            result = v57;
          }
        }
      }
      else
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x148,
          (unsigned int)"base\\diagnosis\\diagtrack\\engine\\scenariostoragexmlfile.cpp",
          (const char *)(unsigned int)CurrentElementName,
          (int)v60);
        LOBYTE(v18) = 1;
        std::wstring::_Tidy(String2, v18, 0LL);
        result = v17;
      }
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x147,
        (unsigned int)"base\\diagnosis\\diagtrack\\engine\\scenariostoragexmlfile.cpp",
        (const char *)(unsigned int)Element,
        (int)v60);
      LOBYTE(v13) = 1;
      std::wstring::_Tidy(String2, v13, 0LL);
      result = v12;
    }
  }
  catch ( ... )
  {
    LODWORD(v61) = wil::ResultFromCaughtException(v14);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x18B,
      (unsigned int)"base\\diagnosis\\diagtrack\\engine\\scenariostoragexmlfile.cpp",
      (const char *)(unsigned int)v61,
      v59);
    return (unsigned int)v61;
  }
  return result;
}
