/*
 * XREFs of ?ReadScenarioParseResults@CScenarioManager@Diagnostics@Microsoft@@AEAAXAEAUScenarioStorageState@@@Z @ 0x1800BB078
 * Callers:
 *     ?LoadScenariosFromXmlImpl@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@std@@@Z @ 0x1800BA6B4 (-LoadScenariosFromXmlImpl@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEAV-$map@V-$basic_string.c)
 * Callees:
 *     ?ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001E000 (-ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_tr.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@IEAAXXZ @ 0x180039EF4 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@IEAAXXZ.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ??$ScopeExit@V_lambda_381a9201d113992263cb83d5f9b0e765_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_381a9201d113992263cb83d5f9b0e765_@@@details@0@$$QEAV_lambda_381a9201d113992263cb83d5f9b0e765_@@@Z @ 0x180052C0C (--$ScopeExit@V_lambda_381a9201d113992263cb83d5f9b0e765_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_381a9.c)
 *     ??$_Buynode@AEAU_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@@std@@@3@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@@std@@PEAX@1@AEAU_GUID@@$$QEAV?$tuple@_NW4ScenarioActivityState@@@1@@Z @ 0x1800B5A64 (--$_Buynode@AEAU_GUID@@V-$tuple@_NW4ScenarioActivityState@@@std@@@-$_Tree_comp_alloc@V-$_Tmap_tr.c)
 *     _lambda_5b5b06e5834dac6236762c5e1c1f28e8_::operator() @ 0x1800B8BC4 (_lambda_5b5b06e5834dac6236762c5e1c1f28e8_--operator().c)
 *     ?ReadBytesFromFile@Utils@Diagnostics@Microsoft@@SAJPEBGAEAV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x1800BAEB0 (-ReadBytesFromFile@Utils@Diagnostics@Microsoft@@SAJPEBGAEAV-$vector@EV-$allocator@E@std@@@std@@@.c)
 *     memcpy_s_0 @ 0x1800BE92C (memcpy_s_0.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CBU_GUID@@K@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBU_GUID@@K@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@1@@Z @ 0x1800C6A80 (--$_Insert_nohint@AEAU-$pair@$$CBU_GUID@@K@std@@PEAU-$_Tree_node@U-$pair@$$CBU_GUID@@K@std@@PEAX.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::CScenarioManager::ReadScenarioParseResults(
        Microsoft::Diagnostics::CScenarioManager *this,
        struct ScenarioStorageState *a2)
{
  const WCHAR *v3; // rcx
  __int64 v4; // rsi
  unsigned __int64 v5; // rbx
  const WCHAR *v6; // rcx
  __int64 v7; // rdi
  unsigned int v8; // edi
  void *v9; // rax
  char v10; // bl
  __int64 v11; // rdx
  __int64 v12; // rcx
  const GUID *v13; // r8
  const GUID *v14; // r9
  char v15; // [rsp+38h] [rbp-29h] BYREF
  _BYTE v16[3]; // [rsp+39h] [rbp-28h] BYREF
  _BYTE v17[4]; // [rsp+3Ch] [rbp-25h] BYREF
  __int128 v18; // [rsp+40h] [rbp-21h] BYREF
  __int64 v19; // [rsp+50h] [rbp-11h]
  __int64 v20; // [rsp+58h] [rbp-9h]
  LPCWSTR lpFileName[3]; // [rsp+70h] [rbp+Fh] BYREF
  unsigned __int64 v22; // [rsp+88h] [rbp+27h]
  __int128 Destination; // [rsp+90h] [rbp+2Fh] BYREF

  v20 = -2LL;
  std::wstring::wstring((char *)lpFileName, (char *)L"%DiagtrackStorageRoot%\\parse.dat");
  Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString((LPWSTR *)lpFileName);
  wil::ScopeExit<_lambda_381a9201d113992263cb83d5f9b0e765_>((__int64)v17);
  v18 = 0LL;
  v19 = 0LL;
  v3 = (const WCHAR *)lpFileName;
  if ( v22 >= 8 )
    v3 = lpFileName[0];
  if ( (int)Microsoft::Diagnostics::Utils::ReadBytesFromFile(v3, &v18) >= 0 )
  {
    v4 = v18;
    v5 = *((_QWORD *)&v18 + 1) - v18;
    if ( *((_QWORD *)&v18 + 1) - (_QWORD)v18 <= 0x6400000uLL )
    {
      v7 = 0LL;
      if ( !(_DWORD)v5 )
      {
LABEL_11:
        v10 = 0;
        goto LABEL_13;
      }
      while ( v7 + 17 <= v5 )
      {
        memcpy_s_0(&Destination, 0x10uLL, (const void *const)(v7 + v4), 0x10uLL);
        v8 = v7 + 16;
        memcpy_s_0(&v15, 1uLL, (const void *const)(v4 + v8), 1uLL);
        v7 = v8 + 1;
        v16[0] = v15;
        v16[1] = 0;
        v9 = (void *)std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,std::tuple<bool,enum ScenarioActivityState>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<bool,enum ScenarioActivityState>>>,0>>::_Buynode<_GUID &,std::tuple<bool,enum ScenarioActivityState>>(
                       (__int64)a2,
                       &Destination,
                       v16);
        std::_Tree<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Insert_nohint<std::pair<_GUID const,unsigned long> &,std::_Tree_node<std::pair<_GUID const,unsigned long>,void *> *>(
          (int)a2,
          v9);
        if ( (unsigned int)v7 >= (unsigned int)v5 )
          goto LABEL_11;
      }
    }
    else
    {
      v6 = (const WCHAR *)lpFileName;
      if ( v22 >= 8 )
        v6 = lpFileName[0];
      DeleteFileW(v6);
    }
  }
  v10 = v17[1];
LABEL_13:
  std::vector<unsigned char>::_Tidy((__int64)&v18);
  if ( v10 )
    lambda_5b5b06e5834dac6236762c5e1c1f28e8_::operator()(v12, v11, v13, v14);
  std::wstring::_Tidy(lpFileName, 1, 0LL);
}
