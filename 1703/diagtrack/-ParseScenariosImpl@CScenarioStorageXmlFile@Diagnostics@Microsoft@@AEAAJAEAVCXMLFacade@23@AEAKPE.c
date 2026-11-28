/*
 * XREFs of ?ParseScenariosImpl@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@AEAKPEAVCParsingErrorInfo@23@AEAUProcessManifestCallbacks@23@W4ScenarioType@@AEAV?$map@U_GUID@@V?$tuple@KKW4ScenarioType@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@std@@@3@@std@@AEAVIFileLineTracker@23@@Z @ 0x18012093C
 * Callers:
 *     ?ParseScenarios@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@AEAUProcessManifestCallbacks@23@W4ScenarioType@@AEAV?$map@U_GUID@@V?$tuple@KKW4ScenarioType@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@std@@@3@@std@@AEAVIFileLineTracker@23@@Z @ 0x1801206E8 (-ParseScenarios@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsi.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?ParseOneScenario@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@AEAKPEAVCParsingErrorInfo@23@AEAUProcessManifestCallbacks@23@W4ScenarioType@@AEAV?$map@U_GUID@@V?$tuple@KKW4ScenarioType@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@std@@@3@@std@@AEAVIFileLineTracker@23@@Z @ 0x1801204B8 (-ParseOneScenario@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@AEAKPEAV.c)
 *     ?EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18016DEE8 (-EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18016EB8C (-GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits.c)
 *     ?IsEmptyElement@CXMLFacade@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18016F320 (-IsEmptyElement@CXMLFacade@Diagnostics@Microsoft@@QEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CScenarioStorageXmlFile::ParseScenariosImpl(
        __int64 a1,
        Microsoft::Diagnostics::CXMLFacade *a2,
        _DWORD *a3,
        struct Microsoft::Diagnostics::CParsingErrorInfo *a4,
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
  _WORD *v17; // rdx
  __int64 v18; // rcx
  const wchar_t *v19; // r8
  int v20; // eax
  _WORD *v21; // rdx
  __int64 v22; // rcx
  const wchar_t *v23; // r8
  _WORD *v24; // rdx
  __int64 v25; // rcx
  const char *v26; // r8
  _QWORD v27[2]; // [rsp+58h] [rbp-60h] BYREF
  __int64 v28; // [rsp+68h] [rbp-50h]
  unsigned __int64 v29; // [rsp+70h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  try
  {
    *a3 = 0;
    if ( Microsoft::Diagnostics::CXMLFacade::IsEmptyElement(a2) )
    {
      result = 0LL;
    }
    else
    {
      while ( 1 )
      {
        Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
        v28 = 0LL;
        v29 = 7LL;
        LOWORD(v27[0]) = 0;
        CurrentElementName = Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, v27);
        v16 = CurrentElementName;
        if ( CurrentElementName < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x1E2,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragexmlfile.cpp",
            (const char *)(unsigned int)CurrentElementName);
          std::wstring::_Tidy_deallocate_only((__int64)v27);
          return v16;
        }
        v17 = v27;
        if ( v29 >= 8 )
          v17 = (_WORD *)v27[0];
        if ( v28 == 8 )
        {
          v18 = 8LL;
          v19 = L"scenario";
          while ( *v17 == *v19 )
          {
            ++v17;
            ++v19;
            if ( !--v18 )
            {
              if ( Element == -2147024270 )
                break;
              v20 = Microsoft::Diagnostics::CScenarioStorageXmlFile::ParseOneScenario(
                      a1,
                      a2,
                      (__int64)a3,
                      a4,
                      a5,
                      a6,
                      a7,
                      a8);
              if ( v20 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x1E6,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragexmlfile.cpp",
                  (const char *)(unsigned int)v20);
              goto LABEL_35;
            }
          }
        }
        v21 = v27;
        if ( v29 >= 8 )
          v21 = (_WORD *)v27[0];
        if ( v28 == 9 )
        {
          v22 = 9LL;
          v23 = L"scenarios";
          while ( *v21 == *v23 )
          {
            ++v21;
            ++v23;
            if ( !--v22 )
              goto LABEL_36;
          }
        }
        v24 = v27;
        if ( v29 >= 8 )
          v24 = (_WORD *)v27[0];
        if ( v28 == 9 )
        {
          v25 = 9LL;
          v26 = L"diagrules";
          while ( *v24 == *(_WORD *)v26 )
          {
            ++v24;
            v26 += 2;
            if ( !--v25 )
              goto LABEL_36;
          }
        }
        if ( Element == 1 )
        {
LABEL_36:
          std::wstring::_Tidy_deallocate_only((__int64)v27);
          return 0LL;
        }
        if ( Element && Element != -2147024270 )
          break;
LABEL_35:
        std::wstring::_Tidy_deallocate_only((__int64)v27);
      }
      if ( Element < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1F0,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragexmlfile.cpp",
          (const char *)(unsigned int)Element);
      std::wstring::_Tidy_deallocate_only((__int64)v27);
      result = (unsigned int)Element;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1F5,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragexmlfile.cpp",
                           v12);
  }
  return result;
}
