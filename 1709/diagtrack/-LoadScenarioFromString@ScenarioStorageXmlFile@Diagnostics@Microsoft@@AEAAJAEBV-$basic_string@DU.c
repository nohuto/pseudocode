/*
 * XREFs of ?LoadScenarioFromString@ScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x1800E2284
 * Callers:
 *     ?LoadScenarioById@ScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x1800E20C0 (-LoadScenarioById@ScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@AEAV-$shared_ptr.c)
 *     ?LoadScenariosById@ScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJAEBV?$unordered_set@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@UGuidEqualsPredicate@3456@V?$allocator@U_GUID@@@std@@@std@@AEAV?$vector@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@5@@Z @ 0x1800E2620 (-LoadScenariosById@ScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJAEBV-$unordered_set@U_GUID.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x180029DE4 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180029E40 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?reserve@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K@Z @ 0x18004309C (-reserve@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_K@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x180044A44 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ??0ScenarioParsingState@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800E1724 (--0ScenarioParsingState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1ScenarioParsingState@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800E1854 (--1ScenarioParsingState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?LoadScenario@ScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x1800E1E60 (-LoadScenario@ScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioPa.c)
 *     ??$InitializeFromString@D@XMLFacade@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180175D2C (--$InitializeFromString@D@XMLFacade@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@DU-$char_trai.c)
 *     ??0XMLFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x180176140 (--0XMLFacade@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1XMLFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801761EC (--1XMLFacade@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?EnterNextElementCheckName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180176460 (-EnterNextElementCheckName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$char_tra.c)
 */

// Hidden C++ exception states: #wind=5 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::ScenarioStorageXmlFile::LoadScenarioFromString(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3)
{
  _QWORD *v4; // rdi
  unsigned __int64 *v6; // rsi
  unsigned __int64 v7; // rbx
  size_t v8; // r8
  int v9; // eax
  unsigned int v10; // ebx
  int v12; // ebx
  int v13; // ebx
  int Scenario; // eax
  unsigned int v15; // ebx
  void *Src[2]; // [rsp+40h] [rbp-228h] BYREF
  __m128i si128; // [rsp+50h] [rbp-218h]
  char v18[32]; // [rsp+60h] [rbp-208h] BYREF
  _BYTE v19[80]; // [rsp+80h] [rbp-1E8h] BYREF
  _BYTE v20[272]; // [rsp+D0h] [rbp-198h] BYREF
  char v21[24]; // [rsp+1E0h] [rbp-88h] BYREF
  char v22[56]; // [rsp+1F8h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  v4 = a2;
  strcpy(v22, "<?xml version=\"1.0\" encoding=\"UTF-8\"?><scenarios>");
  strcpy(v21, "</scenario></scenarios>");
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOBYTE(Src[0]) = 0;
  v6 = a2 + 2;
  std::string::reserve((char **)Src, a2[2] + 75LL);
  v7 = -1LL;
  v8 = -1LL;
  do
    ++v8;
  while ( v22[v8] );
  std::string::assign(Src, v22, v8);
  if ( v4[3] >= 0x10uLL )
    v4 = (_QWORD *)*v4;
  std::string::append((const void **)Src, v4, *v6);
  do
    ++v7;
  while ( v21[v7] );
  std::string::append((const void **)Src, v21, v7);
  Microsoft::Diagnostics::XMLFacade::XMLFacade((Microsoft::Diagnostics::XMLFacade *)v19);
  v9 = Microsoft::Diagnostics::XMLFacade::InitializeFromString<char>(v19, Src);
  v10 = v9;
  if ( v9 >= 0 )
  {
    std::wstring::wstring(v18, L"scenarios");
    v12 = Microsoft::Diagnostics::XMLFacade::EnterNextElementCheckName(v19, v18);
    std::wstring::_Tidy_deallocate((__int64)v18);
    if ( v12 >= 0 )
    {
      std::wstring::wstring(v18, L"scenario");
      v13 = Microsoft::Diagnostics::XMLFacade::EnterNextElementCheckName(v19, v18);
      std::wstring::_Tidy_deallocate((__int64)v18);
      if ( v13 >= 0 )
      {
        Microsoft::Diagnostics::ScenarioParsingState::ScenarioParsingState((Microsoft::Diagnostics::ScenarioParsingState *)v20);
        Scenario = Microsoft::Diagnostics::ScenarioStorageXmlFile::LoadScenario(
                     a1,
                     (struct Microsoft::Diagnostics::XMLFacade *)v19,
                     (struct Microsoft::Diagnostics::ScenarioParsingState *)v20,
                     0LL,
                     a3);
        v15 = Scenario;
        if ( Scenario >= 0 )
        {
          Microsoft::Diagnostics::ScenarioParsingState::~ScenarioParsingState((Microsoft::Diagnostics::ScenarioParsingState *)v20);
          Microsoft::Diagnostics::XMLFacade::~XMLFacade((Microsoft::Diagnostics::XMLFacade *)v19);
          std::string::_Tidy_deallocate((__int64)Src);
          return 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x2CC,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragexmlfile.cpp",
            (const char *)(unsigned int)Scenario);
          Microsoft::Diagnostics::ScenarioParsingState::~ScenarioParsingState((Microsoft::Diagnostics::ScenarioParsingState *)v20);
          Microsoft::Diagnostics::XMLFacade::~XMLFacade((Microsoft::Diagnostics::XMLFacade *)v19);
          std::string::_Tidy_deallocate((__int64)Src);
          return v15;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x2C8,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragexmlfile.cpp",
          (const char *)(unsigned int)v13);
        Microsoft::Diagnostics::XMLFacade::~XMLFacade((Microsoft::Diagnostics::XMLFacade *)v19);
        std::string::_Tidy_deallocate((__int64)Src);
        return (unsigned int)v13;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x2C6,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragexmlfile.cpp",
        (const char *)(unsigned int)v12);
      Microsoft::Diagnostics::XMLFacade::~XMLFacade((Microsoft::Diagnostics::XMLFacade *)v19);
      std::string::_Tidy_deallocate((__int64)Src);
      return (unsigned int)v12;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x2C4,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragexmlfile.cpp",
      (const char *)(unsigned int)v9);
    Microsoft::Diagnostics::XMLFacade::~XMLFacade((Microsoft::Diagnostics::XMLFacade *)v19);
    std::string::_Tidy_deallocate((__int64)Src);
    return v10;
  }
}
