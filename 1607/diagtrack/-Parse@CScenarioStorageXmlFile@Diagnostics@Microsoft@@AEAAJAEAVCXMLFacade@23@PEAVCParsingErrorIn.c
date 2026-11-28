/*
 * XREFs of ?Parse@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@AEAUProcessManifestCallbacks@23@W4ScenarioType@@AEAV?$map@U_GUID@@V?$tuple@KKW4ScenarioType@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@std@@@3@@std@@AEAVIFileLineTracker@23@@Z @ 0x1800CE7AC
 * Callers:
 *     ?ProcessScenarios@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJPEBGPEAVCParsingErrorInfo@23@AEAUProcessManifestCallbacks@23@W4ScenarioType@@@Z @ 0x1800CF3C0 (-ProcessScenarios@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJPEBGPEAVCParsingErrorInfo@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180019110 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA?AU?$pair@KK@std@@XZ @ 0x1800C068C (-GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEAA-AU-$pair@KK@std@@XZ.c)
 *     ?ParseScenarios@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@AEAUProcessManifestCallbacks@23@W4ScenarioType@@AEAV?$map@U_GUID@@V?$tuple@KKW4ScenarioType@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@std@@@3@@std@@AEAVIFileLineTracker@23@@Z @ 0x1800CF078 (-ParseScenarios@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsi.c)
 *     ?EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18010EFCC (-EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18010FD24 (-GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits.c)
 *     ?SkipCurrentElementAndDescendants@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x180110504 (-SkipCurrentElementAndDescendants@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@KK@std@@KZZ @ 0x180110C0C (-LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@KK@std@@KZZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CScenarioStorageXmlFile::Parse(
        int a1,
        Microsoft::Diagnostics::CXMLFacade *a2,
        __int64 a3,
        int a4,
        char a5,
        __int64 a6,
        __int64 a7)
{
  int Element; // eax
  unsigned int v12; // ebx
  const char *v13; // r9
  __int64 result; // rax
  int CurrentElementName; // eax
  unsigned int v16; // ebx
  char *v17; // rcx
  bool v18; // bl
  unsigned int v19; // eax
  unsigned int v20; // ebx
  int v21; // eax
  unsigned int v22; // ebx
  char *v23; // rcx
  bool v24; // bl
  int v25; // eax
  unsigned int v26; // ebx
  char *v27; // rcx
  bool v28; // bl
  int v29; // eax
  unsigned int v30; // ebx
  char *v31; // rcx
  bool v32; // bl
  int v33; // eax
  unsigned int v34; // ebx
  _DWORD *CurrentFilePosition; // rax
  char *v36; // rcx
  bool v37; // bl
  _DWORD *v38; // rax
  _DWORD *v39; // rax
  unsigned int v40; // ebx
  __int64 v41[2]; // [rsp+40h] [rbp-98h] BYREF
  _QWORD v42[4]; // [rsp+50h] [rbp-88h] BYREF
  char v43[24]; // [rsp+70h] [rbp-68h] BYREF
  unsigned __int64 v44; // [rsp+88h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v41[1] = -2LL;
  v41[0] = a7;
  try
  {
    v42[3] = 7LL;
    v42[2] = 0LL;
    LOWORD(v42[0]) = 0;
    Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
    v12 = Element;
    if ( Element >= 0 )
    {
      CurrentElementName = Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, v42);
      v16 = CurrentElementName;
      if ( CurrentElementName >= 0 )
      {
        std::wstring::wstring(v43, (char *)L"diagrules");
        v17 = v43;
        if ( v44 >= 8 )
          v17 = *(char **)v43;
        v18 = (unsigned int)_o__wcsicmp(v17) == 0;
        std::wstring::_Tidy(v43, 1, 0LL);
        if ( v18 )
        {
          while ( 1 )
          {
            while ( 1 )
            {
              while ( 1 )
              {
                v19 = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
                v20 = v19;
                if ( v19 )
                {
                  if ( (int)(v19 + 0x80000000) < 0 || v19 == -2147024270 )
                  {
                    std::wstring::_Tidy(v42, 1, 0LL);
                    return 0LL;
                  }
                  else
                  {
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)0x19E,
                      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragexmlfile.cpp",
                      (const char *)v19);
                    std::wstring::_Tidy(v42, 1, 0LL);
                    return v20;
                  }
                }
                v21 = Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, v42);
                v22 = v21;
                if ( v21 < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x17E,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragexmlfile.cpp",
                    (const char *)(unsigned int)v21);
                  std::wstring::_Tidy(v42, 1, 0LL);
                  return v22;
                }
                std::wstring::wstring(v43, (char *)L"scenarios");
                v23 = v43;
                if ( v44 >= 8 )
                  v23 = *(char **)v43;
                v24 = (unsigned int)_o__wcsicmp(v23) == 0;
                std::wstring::_Tidy(v43, 1, 0LL);
                if ( !v24 )
                  break;
                v25 = Microsoft::Diagnostics::CScenarioStorageXmlFile::ParseScenarios(
                        a1,
                        (_DWORD)a2,
                        a3,
                        a4,
                        a5,
                        a6,
                        v41[0]);
                v26 = v25;
                if ( v25 < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x182,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragexmlfile.cpp",
                    (const char *)(unsigned int)v25);
                  std::wstring::_Tidy(v42, 1, 0LL);
                  return v26;
                }
              }
              std::wstring::wstring(v43, (char *)L"uif");
              v27 = v43;
              if ( v44 >= 8 )
                v27 = *(char **)v43;
              v28 = (unsigned int)_o__wcsicmp(v27) == 0;
              std::wstring::_Tidy(v43, 1, 0LL);
              if ( !v28 )
                break;
              v29 = Microsoft::Diagnostics::CXMLFacade::SkipCurrentElementAndDescendants(a2);
              v30 = v29;
              if ( v29 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x18A,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragexmlfile.cpp",
                  (const char *)(unsigned int)v29);
                std::wstring::_Tidy(v42, 1, 0LL);
                return v30;
              }
            }
            std::wstring::wstring(v43, (char *)L"signature");
            v31 = v43;
            if ( v44 >= 8 )
              v31 = *(char **)v43;
            v32 = (unsigned int)_o__wcsicmp(v31) == 0;
            std::wstring::_Tidy(v43, 1, 0LL);
            if ( !v32 )
              break;
            v33 = Microsoft::Diagnostics::CXMLFacade::SkipCurrentElementAndDescendants(a2);
            v34 = v33;
            if ( v33 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x18E,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragexmlfile.cpp",
                (const char *)(unsigned int)v33);
              std::wstring::_Tidy(v42, 1, 0LL);
              return v34;
            }
          }
          if ( a3 )
          {
            CurrentFilePosition = Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, v41);
            Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 400LL, *(_QWORD *)CurrentFilePosition, 4000LL);
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x198,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragexmlfile.cpp",
            (const char *)0x8007064ALL);
          std::wstring::_Tidy(v42, 1, 0LL);
          result = 2147944010LL;
        }
        else
        {
          std::wstring::wstring(v43, (char *)L"diagscenario");
          v36 = v43;
          if ( v44 >= 8 )
            v36 = *(char **)v43;
          v37 = (unsigned int)_o__wcsicmp(v36) == 0;
          std::wstring::_Tidy(v43, 1, 0LL);
          if ( v37 )
          {
            if ( a3 )
            {
              v38 = Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, v41);
              Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 400LL, *(_QWORD *)v38, 4200LL);
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x16D,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragexmlfile.cpp",
              (const char *)0x87C5101FLL);
            std::wstring::_Tidy(v42, 1, 0LL);
            result = 2277838879LL;
          }
          else
          {
            if ( a3 )
            {
              v39 = Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, v41);
              Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 400LL, *(_QWORD *)v39, 4201LL);
            }
            v40 = wil::details::in1diag3::Return_Win32(
                    retaddr,
                    (void *)0x177,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragexmlfile.cpp",
                    (const char *)0x64A);
            std::wstring::_Tidy(v42, 1, 0LL);
            result = v40;
          }
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x15F,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragexmlfile.cpp",
          (const char *)(unsigned int)CurrentElementName);
        std::wstring::_Tidy(v42, 1, 0LL);
        result = v16;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x15E,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragexmlfile.cpp",
        (const char *)(unsigned int)Element);
      std::wstring::_Tidy(v42, 1, 0LL);
      result = v12;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1A2,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragexmlfile.cpp",
                           v13);
  }
  return result;
}
