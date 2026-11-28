/*
 * XREFs of ?ParseScenariosImpl@ScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAKPEAVParsingErrorInfo@23@AEAUProcessManifestCallbacks@23@W4ScenarioType@@AEAV?$map@U_GUID@@V?$tuple@KKW4ScenarioType@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@std@@@3@@std@@AEAVIFileLineTracker@23@@Z @ 0x1800E3644
 * Callers:
 *     ?Parse@ScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@23@AEAUProcessManifestCallbacks@23@W4ScenarioType@@AEAV?$map@U_GUID@@V?$tuple@KKW4ScenarioType@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@std@@@3@@std@@AEAVIFileLineTracker@23@@Z @ 0x1800E2DE0 (-Parse@ScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ParseOneScenario@ScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAKPEAVParsingErrorInfo@23@AEAUProcessManifestCallbacks@23@W4ScenarioType@@AEAV?$map@U_GUID@@V?$tuple@KKW4ScenarioType@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@std@@@3@@std@@AEAVIFileLineTracker@23@@Z @ 0x1800E33B8 (-ParseOneScenario@ScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAKPEAVPa.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x180176278 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180176F14 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@.c)
 *     ?IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801776A8 (-IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::ScenarioStorageXmlFile::ParseScenariosImpl(
        __int64 a1,
        Microsoft::Diagnostics::XMLFacade *a2,
        _DWORD *a3,
        struct Microsoft::Diagnostics::ParsingErrorInfo *a4,
        __int64 a5,
        char a6,
        __int64 *a7,
        __int64 a8)
{
  const char *v12; // r9
  __int64 result; // rax
  int Element; // ebx
  int CurrentElementName; // eax
  unsigned int v16; // edi
  char *v17; // rdx
  __int64 v18; // r8
  const wchar_t *v19; // rcx
  signed __int64 v20; // rdx
  int v21; // eax
  char *v22; // rdx
  __int64 v23; // r8
  const wchar_t *v24; // rcx
  signed __int64 v25; // rdx
  char *v26; // rdx
  __int64 v27; // r8
  const char *v28; // rcx
  signed __int64 v29; // rdx
  _QWORD v30[2]; // [rsp+60h] [rbp-68h] BYREF
  __int64 v31; // [rsp+70h] [rbp-58h]
  unsigned __int64 v32; // [rsp+78h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  try
  {
    *a3 = 0;
    if ( Microsoft::Diagnostics::XMLFacade::IsEmptyElement(a2) )
    {
      result = 0LL;
    }
    else
    {
      while ( 1 )
      {
        Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
        v31 = 0LL;
        v32 = 7LL;
        LOWORD(v30[0]) = 0;
        CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a2, v30);
        v16 = CurrentElementName;
        if ( CurrentElementName < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x1CE,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragexmlfile.cpp",
            (const char *)(unsigned int)CurrentElementName);
          std::wstring::_Tidy_deallocate((__int64)v30);
          return v16;
        }
        v17 = (char *)v30;
        if ( v32 >= 8 )
          v17 = (char *)v30[0];
        if ( v31 == 8 )
        {
          v18 = 8LL;
          v19 = L"scenario";
          v20 = v17 - (char *)L"scenario";
          while ( *(const wchar_t *)((char *)v19 + v20) == *v19 )
          {
            ++v19;
            if ( !--v18 )
            {
              if ( Element == -2147024270 )
                break;
              v21 = Microsoft::Diagnostics::ScenarioStorageXmlFile::ParseOneScenario(
                      a1,
                      a2,
                      (__int64)a3,
                      a4,
                      a5,
                      a6,
                      a7,
                      a8);
              if ( v21 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  466LL,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragexmlfile.cpp",
                  (const char *)(unsigned int)v21);
              goto LABEL_35;
            }
          }
        }
        v22 = (char *)v30;
        if ( v32 >= 8 )
          v22 = (char *)v30[0];
        if ( v31 == 9 )
        {
          v23 = 9LL;
          v24 = L"scenarios";
          v25 = v22 - (char *)L"scenarios";
          while ( *(const wchar_t *)((char *)v24 + v25) == *v24 )
          {
            ++v24;
            if ( !--v23 )
              goto LABEL_36;
          }
        }
        v26 = (char *)v30;
        if ( v32 >= 8 )
          v26 = (char *)v30[0];
        if ( v31 == 9 )
        {
          v27 = 9LL;
          v28 = L"diagrules";
          v29 = v26 - L"diagrules";
          while ( *(_WORD *)&v28[v29] == *(_WORD *)v28 )
          {
            v28 += 2;
            if ( !--v27 )
              goto LABEL_36;
          }
        }
        if ( Element == 1 )
        {
LABEL_36:
          std::wstring::_Tidy_deallocate((__int64)v30);
          return 0LL;
        }
        if ( Element && Element != -2147024270 )
          break;
LABEL_35:
        std::wstring::_Tidy_deallocate((__int64)v30);
      }
      if ( Element < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1DC,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragexmlfile.cpp",
          (const char *)(unsigned int)Element);
      std::wstring::_Tidy_deallocate((__int64)v30);
      result = (unsigned int)Element;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1E1,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragexmlfile.cpp",
                           v12);
  }
  return result;
}
