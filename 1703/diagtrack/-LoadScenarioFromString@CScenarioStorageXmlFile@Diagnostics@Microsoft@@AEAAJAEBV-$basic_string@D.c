/*
 * XREFs of ?LoadScenarioFromString@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x18011FAB8
 * Callers:
 *     ?LoadScenariosById@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJAEBV?$unordered_set@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@UGuidEqualsPredicate@3456@V?$allocator@U_GUID@@@std@@@std@@AEAV?$vector@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@5@@Z @ 0x180072DF0 (-LoadScenariosById@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJAEBV-$unordered_set@U_GUI.c)
 *     ?LoadScenarioById@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x18011F8F0 (-LoadScenarioById@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@AEAV-$shared_pt.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180028214 (-_Tidy_deallocate_only@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x180028280 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ?reserve@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K@Z @ 0x1800284B4 (-reserve@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_K@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K_K@Z @ 0x18002877C (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K_K@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x180028850 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?InitializeParser@CScenarioStorageXmlFile@Diagnostics@Microsoft@@CAJAEAVCXMLFacade@23@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEAVCParsingErrorInfo@23@@Z @ 0x18011F1D0 (-InitializeParser@CScenarioStorageXmlFile@Diagnostics@Microsoft@@CAJAEAVCXMLFacade@23@AEBV-$basi.c)
 *     ?LoadScenario@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x18011F6B0 (-LoadScenario@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsing.c)
 *     ??0CXMLFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x18016DDB0 (--0CXMLFacade@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1CXMLFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x18016DE5C (--1CXMLFacade@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?EnterNextElementCheckName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18016E0D4 (-EnterNextElementCheckName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$char_tr.c)
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::CScenarioStorageXmlFile::LoadScenarioFromString(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3)
{
  size_t v6; // rbx
  size_t v7; // r8
  int v8; // eax
  unsigned int v9; // ebx
  int v11; // ebx
  int v12; // ebx
  int Scenario; // eax
  unsigned int v14; // ebx
  void *Src[4]; // [rsp+30h] [rbp-108h] BYREF
  const void *v16[4]; // [rsp+50h] [rbp-E8h] BYREF
  _BYTE v17[80]; // [rsp+70h] [rbp-C8h] BYREF
  char v18[24]; // [rsp+C0h] [rbp-78h] BYREF
  char v19[56]; // [rsp+D8h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]

  strcpy(v19, "<?xml version=\"1.0\" encoding=\"UTF-8\"?><scenarios>");
  strcpy(v18, "</scenario></scenarios>");
  Src[2] = 0LL;
  Src[3] = (void *)15;
  LOBYTE(Src[0]) = 0;
  std::string::reserve(Src, a2[2] + 75LL);
  v6 = -1LL;
  v7 = -1LL;
  do
    ++v7;
  while ( v19[v7] );
  std::string::assign((char *)Src, v19, v7);
  std::string::append(Src, a2, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  do
    ++v6;
  while ( v18[v6] );
  std::string::append(Src, v18, v6);
  Microsoft::Diagnostics::CXMLFacade::CXMLFacade((Microsoft::Diagnostics::CXMLFacade *)v17);
  v8 = Microsoft::Diagnostics::CScenarioStorageXmlFile::InitializeParser((__int64)v17, Src);
  v9 = v8;
  if ( v8 >= 0 )
  {
    std::wstring::wstring(v16, L"scenarios");
    v11 = Microsoft::Diagnostics::CXMLFacade::EnterNextElementCheckName(v17, v16);
    std::wstring::_Tidy_deallocate_only((__int64)v16);
    if ( v11 >= 0 )
    {
      std::wstring::wstring(v16, L"scenario");
      v12 = Microsoft::Diagnostics::CXMLFacade::EnterNextElementCheckName(v17, v16);
      std::wstring::_Tidy_deallocate_only((__int64)v16);
      if ( v12 >= 0 )
      {
        Scenario = Microsoft::Diagnostics::CScenarioStorageXmlFile::LoadScenario(
                     a1,
                     (struct Microsoft::Diagnostics::CXMLFacade *)v17,
                     0LL,
                     a3);
        v14 = Scenario;
        if ( Scenario >= 0 )
        {
          Microsoft::Diagnostics::CXMLFacade::~CXMLFacade((Microsoft::Diagnostics::CXMLFacade *)v17);
          std::string::_Tidy_deallocate_only((__int64)Src);
          return 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x2EB,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragexmlfile.cpp",
            (const char *)(unsigned int)Scenario);
          Microsoft::Diagnostics::CXMLFacade::~CXMLFacade((Microsoft::Diagnostics::CXMLFacade *)v17);
          std::string::_Tidy_deallocate_only((__int64)Src);
          return v14;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x2E8,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragexmlfile.cpp",
          (const char *)(unsigned int)v12);
        Microsoft::Diagnostics::CXMLFacade::~CXMLFacade((Microsoft::Diagnostics::CXMLFacade *)v17);
        std::string::_Tidy_deallocate_only((__int64)Src);
        return (unsigned int)v12;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x2E6,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragexmlfile.cpp",
        (const char *)(unsigned int)v11);
      Microsoft::Diagnostics::CXMLFacade::~CXMLFacade((Microsoft::Diagnostics::CXMLFacade *)v17);
      std::string::_Tidy_deallocate_only((__int64)Src);
      return (unsigned int)v11;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x2E4,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragexmlfile.cpp",
      (const char *)(unsigned int)v8);
    Microsoft::Diagnostics::CXMLFacade::~CXMLFacade((Microsoft::Diagnostics::CXMLFacade *)v17);
    std::string::_Tidy_deallocate_only((__int64)Src);
    return v9;
  }
}
