/*
 * XREFs of ?LoadScenarioById@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@AEAV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x1800CE030
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800075B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?ReadStringFromFile@Utils@Diagnostics@Microsoft@@SAJPEBGKKAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180048E20 (-ReadStringFromFile@Utils@Diagnostics@Microsoft@@SAJPEBGKKAEAV-$basic_string@GU-$char_traits@G@s.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ??$make_shared@VCScenarioDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VCScenarioDef@Diagnostics@Microsoft@@@0@XZ @ 0x1800CD4F0 (--$make_shared@VCScenarioDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VCScenarioDef@Dia.c)
 *     ?LoadScenarioFromString@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x1800CE1D4 (-LoadScenarioFromString@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@G.c)
 *     ?LocateScenario@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAA_NAEBU_GUID@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK2AEAW4ScenarioType@@@Z @ 0x1800CE684 (-LocateScenario@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAA_NAEBU_GUID@@AEAV-$basic_stri.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CScenarioStorageXmlFile::LoadScenarioById(__int64 a1, int a2, _QWORD *a3)
{
  std::_Ref_count_base *v6; // rcx
  __int64 *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  std::_Ref_count_base *v10; // rax
  const WCHAR *v11; // rcx
  int StringFromFile; // eax
  __int64 v13; // rdx
  unsigned int ScenarioFromString; // ebx
  _BYTE v16[4]; // [rsp+30h] [rbp-39h] BYREF
  int v17; // [rsp+34h] [rbp-35h] BYREF
  int v18; // [rsp+38h] [rbp-31h] BYREF
  __int64 v19; // [rsp+40h] [rbp-29h]
  __int64 v20; // [rsp+48h] [rbp-21h] BYREF
  std::_Ref_count_base *v21; // [rsp+50h] [rbp-19h]
  _QWORD v22[3]; // [rsp+58h] [rbp-11h] BYREF
  unsigned __int64 v23; // [rsp+70h] [rbp+7h]
  _QWORD v24[4]; // [rsp+78h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v19 = -2LL;
  v6 = (std::_Ref_count_base *)a3[1];
  a3[1] = 0LL;
  *a3 = 0LL;
  if ( v6 )
    std::_Ref_count_base::_Decref(v6);
  v23 = 7LL;
  v22[2] = 0LL;
  LOWORD(v22[0]) = 0;
  v18 = 0;
  v17 = 0;
  v16[0] = 0;
  if ( (unsigned __int8)Microsoft::Diagnostics::CScenarioStorageXmlFile::LocateScenario(
                          a1,
                          a2,
                          (unsigned int)v22,
                          (unsigned int)&v18,
                          (__int64)&v17,
                          (__int64)v16) )
  {
    v24[3] = 7LL;
    v24[2] = 0LL;
    LOWORD(v24[0]) = 0;
    v7 = std::make_shared<Microsoft::Diagnostics::CScenarioDef,>(&v20);
    v8 = *v7;
    v9 = v7[1];
    *v7 = 0LL;
    v7[1] = 0LL;
    v10 = (std::_Ref_count_base *)a3[1];
    a3[1] = v9;
    *a3 = v8;
    if ( v10 )
      std::_Ref_count_base::_Decref(v10);
    if ( v21 )
      std::_Ref_count_base::_Decref(v21);
    v11 = (const WCHAR *)v22;
    if ( v23 >= 8 )
      v11 = (const WCHAR *)v22[0];
    StringFromFile = Microsoft::Diagnostics::Utils::ReadStringFromFile(v11);
    ScenarioFromString = StringFromFile;
    if ( StringFromFile >= 0 )
    {
      LOBYTE(v13) = v16[0];
      (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*a3 + 328LL))(*a3, v13);
      ScenarioFromString = Microsoft::Diagnostics::CScenarioStorageXmlFile::LoadScenarioFromString(a1, v24, a3);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3B,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragexmlfile.cpp",
        (const char *)(unsigned int)StringFromFile);
    }
    std::wstring::_Tidy(v24, 1, 0LL);
  }
  else
  {
    ScenarioFromString = -2147023728;
  }
  std::wstring::_Tidy(v22, 1, 0LL);
  return ScenarioFromString;
}
