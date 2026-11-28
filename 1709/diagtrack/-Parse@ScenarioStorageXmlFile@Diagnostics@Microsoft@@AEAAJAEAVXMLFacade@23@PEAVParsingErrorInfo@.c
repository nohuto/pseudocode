/*
 * XREFs of ?Parse@ScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@23@AEAUProcessManifestCallbacks@23@W4ScenarioType@@AEAV?$map@U_GUID@@V?$tuple@KKW4ScenarioType@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@std@@@3@@std@@AEAVIFileLineTracker@23@@Z @ 0x1800E2DE0
 * Callers:
 *     ?ProcessScenarios@ScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJPEBGPEAVParsingErrorInfo@23@AEAUProcessManifestCallbacks@23@W4ScenarioType@@@Z @ 0x1800E3930 (-ProcessScenarios@ScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJPEBGPEAVParsingErrorInfo@23.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800326CC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?GetCurrentFilePosition@XMLFacade@Diagnostics@Microsoft@@QEBA?AU?$pair@KK@std@@XZ @ 0x1800BBEAC (-GetCurrentFilePosition@XMLFacade@Diagnostics@Microsoft@@QEBA-AU-$pair@KK@std@@XZ.c)
 *     ?ParseScenariosImpl@ScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAKPEAVParsingErrorInfo@23@AEAUProcessManifestCallbacks@23@W4ScenarioType@@AEAV?$map@U_GUID@@V?$tuple@KKW4ScenarioType@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@std@@@3@@std@@AEAVIFileLineTracker@23@@Z @ 0x1800E3644 (-ParseScenariosImpl@ScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAKPEAV.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x180176278 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180176F14 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@.c)
 *     ?SkipCurrentElementAndDescendants@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801776CC (-SkipCurrentElementAndDescendants@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?LogError@ParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@KK@std@@KZZ @ 0x180177F28 (-LogError@ParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@KK@std@@KZZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::ScenarioStorageXmlFile::Parse(
        __int64 a1,
        Microsoft::Diagnostics::XMLFacade *a2,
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
  const wchar_t *v17; // rdx
  const wchar_t *v18; // rcx
  bool v19; // bl
  unsigned int v20; // ebx
  int v21; // eax
  unsigned int v22; // ebx
  const wchar_t *v23; // rdx
  const wchar_t *v24; // rcx
  bool v25; // bl
  int v26; // eax
  int v27; // ebx
  const wchar_t *v28; // rdx
  const wchar_t *v29; // rcx
  bool v30; // bl
  int v31; // eax
  unsigned int v32; // ebx
  const wchar_t *v33; // rdx
  const wchar_t *v34; // rcx
  bool v35; // bl
  int v36; // eax
  unsigned int v37; // ebx
  _DWORD *CurrentFilePosition; // rax
  const wchar_t *v39; // rdx
  const wchar_t *v40; // rcx
  bool v41; // bl
  _DWORD *v42; // rax
  _DWORD *v43; // rax
  unsigned int v44; // ebx
  int v45; // [rsp+28h] [rbp-B0h]
  int v46; // [rsp+40h] [rbp-98h] BYREF
  _QWORD v47[2]; // [rsp+48h] [rbp-90h] BYREF
  _QWORD v48[3]; // [rsp+58h] [rbp-80h] BYREF
  unsigned __int64 v49; // [rsp+70h] [rbp-68h]
  char v50[24]; // [rsp+78h] [rbp-60h] BYREF
  unsigned __int64 v51; // [rsp+90h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v47[1] = -2LL;
  v47[0] = a7;
  try
  {
    v48[2] = 0LL;
    v49 = 7LL;
    LOWORD(v48[0]) = 0;
    Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
    v12 = Element;
    if ( Element < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x13B,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragexmlfile.cpp",
        (const char *)(unsigned int)Element);
      std::wstring::_Tidy_deallocate((__int64)v48);
      return v12;
    }
    CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a2, v48);
    v16 = CurrentElementName;
    if ( CurrentElementName < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x13C,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragexmlfile.cpp",
        (const char *)(unsigned int)CurrentElementName);
      std::wstring::_Tidy_deallocate((__int64)v48);
      return v16;
    }
    std::wstring::wstring(v50, L"diagrules");
    v17 = (const wchar_t *)v48;
    if ( v49 >= 8 )
      v17 = (const wchar_t *)v48[0];
    v18 = (const wchar_t *)v50;
    if ( v51 >= 8 )
      v18 = *(const wchar_t **)v50;
    v19 = _o__wcsicmp(v18, v17) == 0;
    std::wstring::_Tidy_deallocate((__int64)v50);
    if ( v19 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          while ( 1 )
          {
            v20 = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
            if ( v20 )
            {
              if ( (int)(v20 + 0x80000000) < 0 || v20 == -2147024270 )
              {
                std::wstring::_Tidy_deallocate((__int64)v48);
                return 0LL;
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x17B,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragexmlfile.cpp",
                  (const char *)v20);
                std::wstring::_Tidy_deallocate((__int64)v48);
                return v20;
              }
            }
            v21 = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a2, v48);
            v22 = v21;
            if ( v21 < 0 )
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)0x15B,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragexmlfile.cpp",
                (const char *)(unsigned int)v21);
              std::wstring::_Tidy_deallocate((__int64)v48);
              return v22;
            }
            std::wstring::wstring(v50, L"scenarios");
            v23 = (const wchar_t *)v48;
            if ( v49 >= 8 )
              v23 = (const wchar_t *)v48[0];
            v24 = (const wchar_t *)v50;
            if ( v51 >= 8 )
              v24 = *(const wchar_t **)v50;
            v25 = _o__wcsicmp(v24, v23) == 0;
            std::wstring::_Tidy_deallocate((__int64)v50);
            if ( !v25 )
              break;
            LOBYTE(v45) = a5;
            v26 = Microsoft::Diagnostics::ScenarioStorageXmlFile::ParseScenariosImpl(
                    a1,
                    a2,
                    &v46,
                    a3,
                    a4,
                    v45,
                    a6,
                    v47[0]);
            v27 = v26;
            if ( v26 >= 0 )
            {
              if ( !v46 )
                goto LABEL_24;
              if ( *(_BYTE *)(a1 + 104) )
              {
                v27 = -2147023286;
                goto LABEL_24;
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)0x197,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragexmlfile.cpp",
                (const char *)(unsigned int)v26);
LABEL_24:
              if ( v27 < 0 )
              {
                wil::details::in1diag3::Return_Hr_NoOriginate(
                  retaddr,
                  (void *)0x15F,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragexmlfile.cpp",
                  (const char *)(unsigned int)v27);
                std::wstring::_Tidy_deallocate((__int64)v48);
                return (unsigned int)v27;
              }
            }
          }
          std::wstring::wstring(v50, L"uif");
          v28 = (const wchar_t *)v48;
          if ( v49 >= 8 )
            v28 = (const wchar_t *)v48[0];
          v29 = (const wchar_t *)v50;
          if ( v51 >= 8 )
            v29 = *(const wchar_t **)v50;
          v30 = _o__wcsicmp(v29, v28) == 0;
          std::wstring::_Tidy_deallocate((__int64)v50);
          if ( !v30 )
            break;
          v31 = Microsoft::Diagnostics::XMLFacade::SkipCurrentElementAndDescendants(a2);
          v32 = v31;
          if ( v31 < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0x167,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragexmlfile.cpp",
              (const char *)(unsigned int)v31);
            std::wstring::_Tidy_deallocate((__int64)v48);
            return v32;
          }
        }
        std::wstring::wstring(v50, L"signature");
        v33 = (const wchar_t *)v48;
        if ( v49 >= 8 )
          v33 = (const wchar_t *)v48[0];
        v34 = (const wchar_t *)v50;
        if ( v51 >= 8 )
          v34 = *(const wchar_t **)v50;
        v35 = _o__wcsicmp(v34, v33) == 0;
        std::wstring::_Tidy_deallocate((__int64)v50);
        if ( !v35 )
          break;
        v36 = Microsoft::Diagnostics::XMLFacade::SkipCurrentElementAndDescendants(a2);
        v37 = v36;
        if ( v36 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x16B,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragexmlfile.cpp",
            (const char *)(unsigned int)v36);
          std::wstring::_Tidy_deallocate((__int64)v48);
          return v37;
        }
      }
      if ( a3 )
      {
        CurrentFilePosition = Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition(a2, v47);
        Microsoft::Diagnostics::ParsingErrorInfo::LogError(a3, 400LL, *(_QWORD *)CurrentFilePosition, 4000LL);
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x175,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragexmlfile.cpp",
        (const char *)0x8007064ALL);
      std::wstring::_Tidy_deallocate((__int64)v48);
      result = 2147944010LL;
    }
    else
    {
      std::wstring::wstring(v50, L"diagscenario");
      v39 = (const wchar_t *)v48;
      if ( v49 >= 8 )
        v39 = (const wchar_t *)v48[0];
      v40 = (const wchar_t *)v50;
      if ( v51 >= 8 )
        v40 = *(const wchar_t **)v50;
      v41 = _o__wcsicmp(v40, v39) == 0;
      std::wstring::_Tidy_deallocate((__int64)v50);
      if ( v41 )
      {
        if ( a3 )
        {
          v42 = Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition(a2, v47);
          Microsoft::Diagnostics::ParsingErrorInfo::LogError(a3, 400LL, *(_QWORD *)v42, 4200LL);
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x14A,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragexmlfile.cpp",
          (const char *)0x87C5101FLL);
        std::wstring::_Tidy_deallocate((__int64)v48);
        result = 2277838879LL;
      }
      else
      {
        if ( a3 )
        {
          v43 = Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition(a2, v47);
          Microsoft::Diagnostics::ParsingErrorInfo::LogError(a3, 400LL, *(_QWORD *)v43, 4201LL);
        }
        v44 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0x154,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragexmlfile.cpp",
                (const char *)0x64A);
        std::wstring::_Tidy_deallocate((__int64)v48);
        result = v44;
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x17F,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragexmlfile.cpp",
                           v13);
  }
  return result;
}
