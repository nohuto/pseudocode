/*
 * XREFs of ?ParseScenariosImpl@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@AEAKPEAVCParsingErrorInfo@23@AEAUProcessManifestCallbacks@23@W4ScenarioType@@AEAV?$map@U_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@@3@@std@@AEAVIFileLineTracker@23@@Z @ 0x18005C590
 * Callers:
 *     ?Parse@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@AEAUProcessManifestCallbacks@23@W4ScenarioType@@AEAV?$map@U_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@@3@@std@@AEAVIFileLineTracker@23@@Z @ 0x180010C78 (-Parse@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorIn.c)
 * Callees:
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHPEBG@Z @ 0x1800090EC (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHPEBG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180022674 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18004E310 (-EnterNextElement@CXMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180051F20 (-GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits.c)
 *     ?ParseOneScenario@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@AEAKPEAVCParsingErrorInfo@23@AEAUProcessManifestCallbacks@23@W4ScenarioType@@AEAV?$map@U_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@@3@@std@@AEAVIFileLineTracker@23@@Z @ 0x18005C824 (-ParseOneScenario@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@AEAKPEAV.c)
 *     ?IsEmptyElement@CXMLFacade@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180072490 (-IsEmptyElement@CXMLFacade@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CScenarioStorageXmlFile::ParseScenariosImpl(
        __int64 a1,
        Microsoft::Diagnostics::CXMLFacade *a2,
        _DWORD *a3,
        __int64 a4,
        __int64 a5,
        char a6,
        __int64 a7,
        __int64 a8)
{
  wil *v12; // rcx
  __int64 result; // rax
  int Element; // edi
  int CurrentElementName; // eax
  unsigned int v16; // ebx
  unsigned __int64 v17; // r10
  unsigned __int64 v18; // r8
  void **v19; // rcx
  const wchar_t *v20; // rdx
  int v21; // r8d
  int v22; // eax
  int v23; // [rsp+20h] [rbp-A8h]
  int v24; // [rsp+28h] [rbp-A0h]
  unsigned int v25; // [rsp+40h] [rbp-88h]
  void *v26[2]; // [rsp+60h] [rbp-68h] BYREF
  unsigned __int64 v27; // [rsp+70h] [rbp-58h]
  unsigned __int64 v28; // [rsp+78h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  try
  {
    *a3 = 0;
    if ( Microsoft::Diagnostics::CXMLFacade::IsEmptyElement(a2) )
      return 0LL;
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::CXMLFacade::EnterNextElement(a2);
      v28 = 7LL;
      v27 = 0LL;
      LOWORD(v26[0]) = 0;
      CurrentElementName = Microsoft::Diagnostics::CXMLFacade::GetCurrentElementName(a2, v26);
      v16 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x1E8,
          (__int64)"base\\diagnosis\\diagtrack\\engine\\scenariostoragexmlfile.cpp",
          (const char *)(unsigned int)CurrentElementName);
        std::wstring::_Tidy(v26, 1, 0LL);
        return v16;
      }
      if ( aScenario[0] )
      {
        v17 = 8LL;
        v18 = v27;
        if ( v27 < 8 )
          goto LABEL_10;
      }
      else
      {
        v17 = 0LL;
      }
      v18 = v17;
LABEL_10:
      v19 = v26;
      if ( v28 >= 8 )
        v19 = (void **)v26[0];
      if ( v18 )
      {
        v20 = L"scenario";
        while ( *(_WORD *)v19 == *v20 )
        {
          v19 = (void **)((char *)v19 + 2);
          ++v20;
          if ( !--v18 )
            goto LABEL_19;
        }
        v21 = 1;
        if ( *(_WORD *)v19 < *v20 )
          v21 = -1;
      }
      else
      {
LABEL_19:
        v21 = 0;
      }
      if ( !v21 && v27 >= v17 && v27 == v17 && Element != -2147024270 )
      {
        LOBYTE(v24) = a6;
        v22 = Microsoft::Diagnostics::CScenarioStorageXmlFile::ParseOneScenario(a1, a2, a3, a4, a5, v24, a7, a8);
        if ( v22 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x1EC,
            (__int64)"base\\diagnosis\\diagtrack\\engine\\scenariostoragexmlfile.cpp",
            (const char *)(unsigned int)v22);
        goto LABEL_34;
      }
      if ( !(unsigned int)std::wstring::compare((__int64)v26, (__int64)L"scenarios")
        || !(unsigned int)std::wstring::compare((__int64)v26, (__int64)L"diagrules")
        || Element == 1 )
      {
        std::wstring::_Tidy(v26, 1, 0LL);
        return 0LL;
      }
      if ( Element && Element != -2147024270 )
      {
        if ( Element < 0 )
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x1F6,
            (__int64)"base\\diagnosis\\diagtrack\\engine\\scenariostoragexmlfile.cpp",
            (const char *)(unsigned int)Element);
        std::wstring::_Tidy(v26, 1, 0LL);
        return (unsigned int)Element;
      }
LABEL_34:
      if ( v28 >= 8 )
        operator delete(v26[0]);
    }
  }
  catch ( ... )
  {
    v25 = wil::ResultFromCaughtException(v12);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1FB,
      (unsigned int)"base\\diagnosis\\diagtrack\\engine\\scenariostoragexmlfile.cpp",
      (const char *)v25,
      v23);
    return v25;
  }
  return result;
}
