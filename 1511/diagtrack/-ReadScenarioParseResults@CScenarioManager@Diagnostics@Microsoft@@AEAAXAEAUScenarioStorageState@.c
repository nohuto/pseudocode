/*
 * XREFs of ?ReadScenarioParseResults@CScenarioManager@Diagnostics@Microsoft@@AEAAXAEAUScenarioStorageState@@@Z @ 0x18006108C
 * Callers:
 *     ?LoadScenariosFromXmlImpl@CScenarioManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180036CC4 (-LoadScenariosFromXmlImpl@CScenarioManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?ReadBytesFromFile@Utils@Diagnostics@Microsoft@@SAJPEBGAEAV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x1800124E8 (-ReadBytesFromFile@Utils@Diagnostics@Microsoft@@SAJPEBGAEAV-$vector@EV-$allocator@E@std@@@std@@@.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@IEAAXXZ @ 0x18001E654 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@IEAAXXZ.c)
 *     ??$ScopeExit@V_lambda_8032b14b8dcb14c2db46dd7876ba3de6_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_8032b14b8dcb14c2db46dd7876ba3de6_@@@details@0@$$QEAV_lambda_8032b14b8dcb14c2db46dd7876ba3de6_@@@Z @ 0x18001FAA4 (--$ScopeExit@V_lambda_8032b14b8dcb14c2db46dd7876ba3de6_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_8032b.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180060920 (-ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_tr.c)
 *     ??$_Buynode@AEBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@@?$_Tree_buy@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@@std@@PEAX@1@AEBU_GUID@@$$QEAV?$tuple@_NW4ScenarioActivityState@@U_Nil@std@@U23@U23@U23@U23@U23@@1@@Z @ 0x18006102C (--$_Buynode@AEBU_GUID@@V-$tuple@_NW4ScenarioActivityState@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$tuple@_NW4ScenarioActivityState@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@@std@@@3@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@@std@@PEAX@1@@Z @ 0x180061210 (--$_Insert_nohint@AEAU-$pair@$$CBU_GUID@@V-$tuple@_NW4ScenarioActivityState@@U_Nil@std@@U23@U23@.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     _lambda_529829cb6b0bdd8c15a3c5ccca602a23_::operator() @ 0x1800C0388 (_lambda_529829cb6b0bdd8c15a3c5ccca602a23_--operator().c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::CScenarioManager::ReadScenarioParseResults(
        Microsoft::Diagnostics::CScenarioManager *this,
        struct ScenarioStorageState *a2)
{
  const WCHAR *v3; // rcx
  __int64 v4; // rsi
  unsigned __int64 v5; // rbx
  __int64 v6; // r14
  unsigned int v7; // edi
  unsigned int v8; // r14d
  __int64 v9; // rax
  __int64 v10; // r8
  char v11; // bl
  const WCHAR *v12; // rcx
  int v13; // [rsp+30h] [rbp-31h]
  __int64 v14; // [rsp+38h] [rbp-29h] BYREF
  __int128 v15; // [rsp+40h] [rbp-21h] BYREF
  __int64 v16; // [rsp+50h] [rbp-11h]
  __int64 v17; // [rsp+58h] [rbp-9h]
  _BYTE v18[16]; // [rsp+60h] [rbp-1h] BYREF
  LPCWSTR lpFileName[3]; // [rsp+70h] [rbp+Fh] BYREF
  unsigned __int64 v20; // [rsp+88h] [rbp+27h]
  __int128 Destination; // [rsp+90h] [rbp+2Fh] BYREF

  v17 = -2LL;
  std::wstring::wstring((void **)lpFileName, (void **)L"%DiagtrackStorageRoot%\\parse.dat");
  Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString((LPWSTR *)lpFileName);
  wil::ScopeExit<_lambda_8032b14b8dcb14c2db46dd7876ba3de6_>((__int64)&v14 + 4);
  v15 = 0LL;
  v16 = 0LL;
  v3 = (const WCHAR *)lpFileName;
  if ( v20 >= 8 )
    v3 = lpFileName[0];
  if ( (int)Microsoft::Diagnostics::Utils::ReadBytesFromFile(v3, &v15) >= 0 )
  {
    v4 = v15;
    v5 = *((_QWORD *)&v15 + 1) - v15;
    if ( *((_QWORD *)&v15 + 1) - (_QWORD)v15 > 0x6400000uLL )
    {
      v12 = (const WCHAR *)lpFileName;
      if ( v20 >= 8 )
        v12 = lpFileName[0];
      DeleteFileW(v12);
    }
    else
    {
      v6 = 0LL;
      v7 = DWORD2(v15) - v15;
      if ( DWORD2(v15) == (_DWORD)v15 )
      {
LABEL_8:
        v11 = 0;
        goto LABEL_9;
      }
      while ( v6 + 17 <= v5 )
      {
        memcpy_s(&Destination, 0x10uLL, (const void *const)(v6 + v4), 0x10uLL);
        v8 = v6 + 16;
        memcpy_s(&v14, 1uLL, (const void *const)(v4 + v8), 1uLL);
        v6 = v8 + 1;
        *(_WORD *)((char *)&v14 + 1) = (unsigned __int8)v14;
        v9 = std::_Tree_buy<std::pair<_GUID const,std::tuple<bool,enum ScenarioActivityState,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>>::_Buynode<_GUID const &,std::tuple<bool,enum ScenarioActivityState,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>(
               (__int64)a2,
               &Destination,
               (_BYTE *)&v14 + 1);
        std::_Tree<std::_Tmap_traits<_GUID,std::tuple<bool,enum ScenarioActivityState,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<bool,enum ScenarioActivityState,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>>,0>>::_Insert_nohint<std::pair<_GUID const,std::tuple<bool,enum ScenarioActivityState,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>> &,std::_Tree_node<std::pair<_GUID const,std::tuple<bool,enum ScenarioActivityState,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void *> *>(
          a2,
          v18,
          v10,
          v9 + 28,
          v9,
          v13,
          v14);
        if ( (unsigned int)v6 >= v7 )
          goto LABEL_8;
      }
    }
  }
  v11 = BYTE5(v14);
LABEL_9:
  std::vector<unsigned char>::_Tidy((__int64)&v15);
  if ( v11 )
    lambda_529829cb6b0bdd8c15a3c5ccca602a23_::operator()();
  std::wstring::_Tidy((void **)lpFileName, 1, 0LL);
}
