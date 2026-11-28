/*
 * XREFs of ?Parse@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@AEAUProcessManifestCallbacks@23@W4ScenarioType@@AEAV?$map@U_GUID@@V?$tuple@KKW4ScenarioType@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@std@@@3@@std@@AEAVIFileLineTracker@23@@Z @ 0x18011FF24
 * Callers:
 *     ?ProcessScenarios@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJPEBGPEAVCParsingErrorInfo@23@AEAUProcessManifestCallbacks@23@W4ScenarioType@@@Z @ 0x180120C30 (-ProcessScenarios@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJPEBGPEAVCParsingErrorInfo@.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005DE84 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEBA?AU?$pair@KK@std@@XZ @ 0x18011F0B4 (-GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEBA-AU-$pair@KK@std@@XZ.c)
 *     ?ParseScenarios@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@AEAUProcessManifestCallbacks@23@W4ScenarioType@@AEAV?$map@U_GUID@@V?$tuple@KKW4ScenarioType@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@std@@@3@@std@@AEAVIFileLineTracker@23@@Z @ 0x1801206E8 (-ParseScenarios@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsi.c)
 *     ?EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18016DEE8 (-EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18016EB8C (-GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits.c)
 *     ?SkipCurrentElementAndDescendants@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18016F344 (-SkipCurrentElementAndDescendants@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@KK@std@@KZZ @ 0x18016FB50 (-LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@KK@std@@KZZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CScenarioStorageXmlFile::Parse(
        __int64 a1,
        Microsoft::Diagnostics::CXMLFacade *a2,
        __int64 a3,
        __int64 a4,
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
  _QWORD *v17; // rdx
  const void **v18; // rcx
  bool v19; // bl
  unsigned int v20; // eax
  unsigned int v21; // ebx
  int v22; // eax
  unsigned int v23; // ebx
  _QWORD *v24; // rdx
  const void **v25; // rcx
  bool v26; // bl
  int v27; // eax
  unsigned int v28; // ebx
  _QWORD *v29; // rdx
  const void **v30; // rcx
  bool v31; // bl
  int v32; // eax
  unsigned int v33; // ebx
  _QWORD *v34; // rdx
  const void **v35; // rcx
  bool v36; // bl
  int v37; // eax
  unsigned int v38; // ebx
  _DWORD *CurrentFilePosition; // rax
  _QWORD *v40; // rdx
  const void **v41; // rcx
  bool v42; // bl
  _DWORD *v43; // rax
  _DWORD *v44; // rax
  unsigned int v45; // ebx
  int v46; // [rsp+20h] [rbp-B8h]
  _QWORD v47[2]; // [rsp+40h] [rbp-98h] BYREF
  _QWORD v48[3]; // [rsp+50h] [rbp-88h] BYREF
  unsigned __int64 v49; // [rsp+68h] [rbp-70h]
  const void *Src[3]; // [rsp+70h] [rbp-68h] BYREF
  unsigned __int64 v51; // [rsp+88h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v47[1] = -2LL;
  v47[0] = a7;
  try
  {
    v48[2] = 0LL;
    v49 = 7LL;
    LOWORD(v48[0]) = 0;
    Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
    v12 = Element;
    if ( Element >= 0 )
    {
      CurrentElementName = Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, v48);
      v16 = CurrentElementName;
      if ( CurrentElementName >= 0 )
      {
        std::wstring::wstring(Src, L"diagrules");
        v17 = v48;
        if ( v49 >= 8 )
          v17 = (_QWORD *)v48[0];
        v18 = Src;
        if ( v51 >= 8 )
          v18 = (const void **)Src[0];
        v19 = (unsigned int)_o__wcsicmp(v18, v17) == 0;
        std::wstring::_Tidy_deallocate_only((__int64)Src);
        if ( v19 )
        {
          while ( 1 )
          {
            while ( 1 )
            {
              while ( 1 )
              {
                v20 = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
                v21 = v20;
                if ( v20 )
                {
                  if ( (int)(v20 + 0x80000000) < 0 || v20 == -2147024270 )
                  {
                    std::wstring::_Tidy_deallocate_only((__int64)v48);
                    return 0LL;
                  }
                  else
                  {
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)0x189,
                      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragexmlfile.cpp",
                      (const char *)v20);
                    std::wstring::_Tidy_deallocate_only((__int64)v48);
                    return v21;
                  }
                }
                v22 = Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, v48);
                v23 = v22;
                if ( v22 < 0 )
                {
                  wil::details::in1diag3::Return_Hr_NoOriginate(
                    retaddr,
                    (void *)0x169,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragexmlfile.cpp",
                    (const char *)(unsigned int)v22);
                  std::wstring::_Tidy_deallocate_only((__int64)v48);
                  return v23;
                }
                std::wstring::wstring(Src, L"scenarios");
                v24 = v48;
                if ( v49 >= 8 )
                  v24 = (_QWORD *)v48[0];
                v25 = Src;
                if ( v51 >= 8 )
                  v25 = (const void **)Src[0];
                v26 = (unsigned int)_o__wcsicmp(v25, v24) == 0;
                std::wstring::_Tidy_deallocate_only((__int64)Src);
                if ( !v26 )
                  break;
                LOBYTE(v46) = a5;
                v27 = Microsoft::Diagnostics::CScenarioStorageXmlFile::ParseScenarios(a1, a2, a3, a4, v46, a6, v47[0]);
                v28 = v27;
                if ( v27 < 0 )
                {
                  wil::details::in1diag3::Return_Hr_NoOriginate(
                    retaddr,
                    (void *)0x16D,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragexmlfile.cpp",
                    (const char *)(unsigned int)v27);
                  std::wstring::_Tidy_deallocate_only((__int64)v48);
                  return v28;
                }
              }
              std::wstring::wstring(Src, L"uif");
              v29 = v48;
              if ( v49 >= 8 )
                v29 = (_QWORD *)v48[0];
              v30 = Src;
              if ( v51 >= 8 )
                v30 = (const void **)Src[0];
              v31 = (unsigned int)_o__wcsicmp(v30, v29) == 0;
              std::wstring::_Tidy_deallocate_only((__int64)Src);
              if ( !v31 )
                break;
              v32 = Microsoft::Diagnostics::CXMLFacade::SkipCurrentElementAndDescendants(a2);
              v33 = v32;
              if ( v32 < 0 )
              {
                wil::details::in1diag3::Return_Hr_NoOriginate(
                  retaddr,
                  (void *)0x175,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragexmlfile.cpp",
                  (const char *)(unsigned int)v32);
                std::wstring::_Tidy_deallocate_only((__int64)v48);
                return v33;
              }
            }
            std::wstring::wstring(Src, L"signature");
            v34 = v48;
            if ( v49 >= 8 )
              v34 = (_QWORD *)v48[0];
            v35 = Src;
            if ( v51 >= 8 )
              v35 = (const void **)Src[0];
            v36 = (unsigned int)_o__wcsicmp(v35, v34) == 0;
            std::wstring::_Tidy_deallocate_only((__int64)Src);
            if ( !v36 )
              break;
            v37 = Microsoft::Diagnostics::CXMLFacade::SkipCurrentElementAndDescendants(a2);
            v38 = v37;
            if ( v37 < 0 )
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)0x179,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragexmlfile.cpp",
                (const char *)(unsigned int)v37);
              std::wstring::_Tidy_deallocate_only((__int64)v48);
              return v38;
            }
          }
          if ( a3 )
          {
            CurrentFilePosition = Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, v47);
            Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 400LL, *(_QWORD *)CurrentFilePosition, 4000LL);
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x183,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragexmlfile.cpp",
            (const char *)0x8007064ALL);
          std::wstring::_Tidy_deallocate_only((__int64)v48);
          result = 2147944010LL;
        }
        else
        {
          std::wstring::wstring(Src, L"diagscenario");
          v40 = v48;
          if ( v49 >= 8 )
            v40 = (_QWORD *)v48[0];
          v41 = Src;
          if ( v51 >= 8 )
            v41 = (const void **)Src[0];
          v42 = (unsigned int)_o__wcsicmp(v41, v40) == 0;
          std::wstring::_Tidy_deallocate_only((__int64)Src);
          if ( v42 )
          {
            if ( a3 )
            {
              v43 = Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, v47);
              Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 400LL, *(_QWORD *)v43, 4200LL);
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x158,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragexmlfile.cpp",
              (const char *)0x87C5101FLL);
            std::wstring::_Tidy_deallocate_only((__int64)v48);
            result = 2277838879LL;
          }
          else
          {
            if ( a3 )
            {
              v44 = Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(a2, v47);
              Microsoft::Diagnostics::CParsingErrorInfo::LogError(a3, 400LL, *(_QWORD *)v44, 4201LL);
            }
            v45 = wil::details::in1diag3::Return_Win32(
                    retaddr,
                    (void *)0x162,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragexmlfile.cpp",
                    (const char *)0x64A);
            std::wstring::_Tidy_deallocate_only((__int64)v48);
            result = v45;
          }
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x14A,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragexmlfile.cpp",
          (const char *)(unsigned int)CurrentElementName);
        std::wstring::_Tidy_deallocate_only((__int64)v48);
        result = v16;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x149,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragexmlfile.cpp",
        (const char *)(unsigned int)Element);
      std::wstring::_Tidy_deallocate_only((__int64)v48);
      result = v12;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x18D,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragexmlfile.cpp",
                           v13);
  }
  return result;
}
