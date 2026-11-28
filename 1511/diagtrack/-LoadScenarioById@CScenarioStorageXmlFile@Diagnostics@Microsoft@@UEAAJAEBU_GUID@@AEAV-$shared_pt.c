/*
 * XREFs of ?LoadScenarioById@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@AEAV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x18000EF90
 * Callers:
 *     <none>
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?LoadScenarioFromString@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x18000FA0C (-LoadScenarioFromString@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@G.c)
 *     ??$make_shared@VCScenarioDef@Diagnostics@Microsoft@@@std@@YA?AV?$shared_ptr@VCScenarioDef@Diagnostics@Microsoft@@@0@XZ @ 0x1800102DC (--$make_shared@VCScenarioDef@Diagnostics@Microsoft@@@std@@YA-AV-$shared_ptr@VCScenarioDef@Diagno.c)
 *     ?LocateScenario@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAA_NAEBU_GUID@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK2AEAW4ScenarioType@@@Z @ 0x1800108D8 (-LocateScenario@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAA_NAEBU_GUID@@AEAV-$basic_stri.c)
 *     ?ReadStringFromFile@Utils@Diagnostics@Microsoft@@SAJPEBGKKAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180010B78 (-ReadStringFromFile@Utils@Diagnostics@Microsoft@@SAJPEBGKKAEAV-$basic_string@GU-$char_traits@G@s.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@?$_Ptr_base@VIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAXXZ @ 0x180044028 (-_Decref@-$_Ptr_base@VIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180045FAC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CScenarioStorageXmlFile::LoadScenarioById(__int64 a1, int a2, _QWORD *a3)
{
  __int64 v6; // rdx
  __int64 *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  _QWORD *v10; // rcx
  int StringFromFile; // eax
  __int64 v12; // rdx
  unsigned int ScenarioFromString; // ebx
  __int64 v14; // rdx
  int v16; // [rsp+28h] [rbp-49h]
  _BYTE v17[4]; // [rsp+38h] [rbp-39h] BYREF
  int v18; // [rsp+3Ch] [rbp-35h] BYREF
  unsigned int v19; // [rsp+40h] [rbp-31h] BYREF
  __int64 v20; // [rsp+48h] [rbp-29h] BYREF
  __int64 v21; // [rsp+50h] [rbp-21h]
  __int64 v22; // [rsp+58h] [rbp-19h]
  _BYTE v23[8]; // [rsp+60h] [rbp-11h] BYREF
  std::_Ref_count_base *v24; // [rsp+68h] [rbp-9h]
  _QWORD v25[3]; // [rsp+70h] [rbp-1h] BYREF
  unsigned __int64 v26; // [rsp+88h] [rbp+17h]
  _WORD v27[8]; // [rsp+90h] [rbp+1Fh] BYREF
  __int64 v28; // [rsp+A0h] [rbp+2Fh]
  __int64 v29; // [rsp+A8h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v22 = -2LL;
  v21 = a3[1];
  a3[1] = 0LL;
  v20 = *a3;
  *a3 = 0LL;
  std::_Ptr_base<Microsoft::Diagnostics::IScenarioDef>::_Decref(&v20);
  v26 = 7LL;
  v25[2] = 0LL;
  LOWORD(v25[0]) = 0;
  v19 = 0;
  v18 = 0;
  v17[0] = 0;
  if ( (unsigned __int8)Microsoft::Diagnostics::CScenarioStorageXmlFile::LocateScenario(
                          a1,
                          a2,
                          (unsigned int)v25,
                          (unsigned int)&v19,
                          (__int64)&v18,
                          (__int64)v17) )
  {
    v29 = 7LL;
    v28 = 0LL;
    v27[0] = 0;
    v7 = (__int64 *)std::make_shared<Microsoft::Diagnostics::CScenarioDef>(v23);
    v8 = *v7;
    v9 = v7[1];
    *v7 = 0LL;
    v7[1] = 0LL;
    v21 = a3[1];
    a3[1] = v9;
    v20 = *a3;
    *a3 = v8;
    std::_Ptr_base<Microsoft::Diagnostics::IScenarioDef>::_Decref(&v20);
    if ( v24 )
      std::_Ref_count_base::_Decref(v24);
    v10 = v25;
    if ( v26 >= 8 )
      v10 = (_QWORD *)v25[0];
    StringFromFile = Microsoft::Diagnostics::Utils::ReadStringFromFile(v10, v19, (unsigned int)v18, v27);
    ScenarioFromString = StringFromFile;
    if ( StringFromFile >= 0 )
    {
      LOBYTE(v12) = v17[0];
      (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*a3 + 336LL))(*a3, v12);
      ScenarioFromString = Microsoft::Diagnostics::CScenarioStorageXmlFile::LoadScenarioFromString(a1, v27, a3);
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x3B,
        (unsigned int)"base\\diagnosis\\diagtrack\\engine\\scenariostoragexmlfile.cpp",
        (const char *)(unsigned int)StringFromFile,
        v16);
    }
    LOBYTE(v14) = 1;
    std::wstring::_Tidy(v27, v14, 0LL);
  }
  else
  {
    ScenarioFromString = -2147023728;
  }
  LOBYTE(v6) = 1;
  std::wstring::_Tidy(v25, v6, 0LL);
  return ScenarioFromString;
}
