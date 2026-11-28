/*
 * XREFs of ?ReadScenarioParseResults@CScenarioManager@Diagnostics@Microsoft@@AEAAXAEAUScenarioStorageState@23@@Z @ 0x18010CD34
 * Callers:
 *     ?LoadScenariosFromXmlImpl@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@std@@@Z @ 0x18010C43C (-LoadScenariosFromXmlImpl@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEAV-$map@V-$basic_string.c)
 * Callees:
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x180021F48 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     wil::ScopeExit__lambda_bc3b85888e32214bb4a9d3de61d31a33___ @ 0x180076C40 (wil--ScopeExit__lambda_bc3b85888e32214bb4a9d3de61d31a33___.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@Z @ 0x18007A774 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     ??$_Buynode@AEBUpiecewise_construct_t@std@@V?$tuple@AEBU_GUID@@@2@V?$tuple@$$V@2@@?$_List_buy@U?$pair@$$CBU_GUID@@W4ScenarioActivityState@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@W4ScenarioActivityState@@@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBU_GUID@@W4ScenarioActivityState@@@std@@PEAX@1@PEAU21@0AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBU_GUID@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x180108D24 (--$_Buynode@AEBUpiecewise_construct_t@std@@V-$tuple@AEBU_GUID@@@2@V-$tuple@$$V@2@@-_ea_180108D24.c)
 *     ??$_Insert@AEAU?$pair@$$CBU_GUID@@W4ScenarioActivityState@@@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@W4ScenarioActivityState@@@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@U_GUID@@W4ScenarioActivityState@@V?$_Uhash_compare@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@W4ScenarioActivityState@@@std@@@4@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@W4ScenarioActivityState@@@std@@@std@@@std@@@std@@_N@1@AEAU?$pair@$$CBU_GUID@@W4ScenarioActivityState@@@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@W4ScenarioActivityState@@@std@@@std@@@std@@@1@@Z @ 0x180108F10 (--$_Insert@AEAU-$pair@$$CBU_GUID@@W4ScenarioActivityState@@@std@@V-$_List_unchecked_iterator@V-$.c)
 *     _lambda_27f288af2749b0fefb8b5b48f870ff7c_::operator() @ 0x18010A838 (_lambda_27f288af2749b0fefb8b5b48f870ff7c_--operator().c)
 *     ?ReadBytesFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGAEAV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x18010CB74 (-ReadBytesFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGAEAV-$vector@EV-$allocator@E@s.c)
 *     memcpy_s_2 @ 0x1801102DC (memcpy_s_2.c)
 *     ?_Incsize@?$list@UCacheListEntry@CScenarioCacheLRU@Diagnostics@Microsoft@@V?$allocator@UCacheListEntry@CScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@QEAAX_K@Z @ 0x180122F90 (-_Incsize@-$list@UCacheListEntry@CScenarioCacheLRU@Diagnostics@Microsoft@@V-$allocator@UCacheLis.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@U_GUID@@W4ScenarioActivityState@@V?$_Uhash_compare@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@W4ScenarioActivityState@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@W4ScenarioActivityState@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x180123348 (-lower_bound@-$_Hash@V-$_Umap_traits@U_GUID@@W4ScenarioActivityState@@V-$_Uhash_compare@U_GUID@@.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::CScenarioManager::ReadScenarioParseResults(
        Microsoft::Diagnostics::CScenarioManager *this,
        struct Microsoft::Diagnostics::ScenarioStorageState *a2)
{
  const WCHAR *v3; // rcx
  __int64 v4; // r15
  unsigned __int64 v5; // rsi
  const WCHAR *v6; // rcx
  __int64 v7; // r14
  unsigned int v8; // r14d
  __int64 v9; // rcx
  __int64 v10; // r9
  _QWORD ***v11; // r12
  __int64 v12; // rax
  _QWORD *v13; // rdi
  _QWORD *v14; // rbx
  char v15; // bl
  _BYTE v16[4]; // [rsp+38h] [rbp-49h] BYREF
  _BYTE v17[4]; // [rsp+3Ch] [rbp-45h] BYREF
  __int64 v18; // [rsp+40h] [rbp-41h] BYREF
  _OWORD *v19; // [rsp+48h] [rbp-39h] BYREF
  __int64 v20; // [rsp+50h] [rbp-31h] BYREF
  char v21; // [rsp+58h] [rbp-29h]
  __int128 v22; // [rsp+60h] [rbp-21h] BYREF
  __int64 v23; // [rsp+70h] [rbp-11h]
  __int64 v24; // [rsp+78h] [rbp-9h]
  LPCWSTR lpFileName[3]; // [rsp+80h] [rbp-1h] BYREF
  unsigned __int64 v26; // [rsp+98h] [rbp+17h]
  _BYTE Destination[16]; // [rsp+A0h] [rbp+1Fh] BYREF

  v24 = -2LL;
  std::wstring::wstring((const void **)lpFileName, L"%DiagtrackStorageRoot%\\parse.dat");
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((char *)lpFileName);
  wil::ScopeExit__lambda_bc3b85888e32214bb4a9d3de61d31a33___((__int64)v17);
  v22 = 0LL;
  v23 = 0LL;
  v3 = (const WCHAR *)lpFileName;
  if ( v26 >= 8 )
    v3 = lpFileName[0];
  if ( (int)Microsoft::Diagnostics::Utils::FileSystem::ReadBytesFromFile(v3, &v22) >= 0 )
  {
    v4 = v22;
    v5 = *((_QWORD *)&v22 + 1) - v22;
    if ( *((_QWORD *)&v22 + 1) - (_QWORD)v22 <= 0x6400000uLL )
    {
      v7 = 0LL;
      if ( !(_DWORD)v5 )
      {
LABEL_14:
        v15 = 0;
        goto LABEL_16;
      }
      while ( v7 + 17 <= v5 )
      {
        memcpy_s_2(Destination, 0x10uLL, (const void *const)(v7 + v4), 0x10uLL);
        v8 = v7 + 16;
        memcpy_s_2(v16, 1uLL, (const void *const)(v4 + v8), 1uLL);
        v7 = v8 + 1;
        std::_Hash<std::_Umap_traits<_GUID,enum ScenarioActivityState,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,enum ScenarioActivityState>>,0>>::lower_bound(
          a2,
          &v18,
          Destination);
        v11 = (_QWORD ***)((char *)a2 + 8);
        v12 = v18;
        if ( v18 == *((_QWORD *)a2 + 1) )
        {
          v19 = Destination;
          v13 = **v11;
          v14 = std::_List_buy<std::pair<_GUID const,enum ScenarioActivityState>>::_Buynode<std::piecewise_construct_t const &,std::tuple<_GUID const &>,std::tuple<>>(
                  v9,
                  v13,
                  v13[1],
                  v10,
                  &v19);
          std::list<Microsoft::Diagnostics::CScenarioCacheLRU::CacheListEntry>::_Incsize((char *)a2 + 8);
          v13[1] = v14;
          *(_QWORD *)v14[1] = v14;
          std::_Hash<std::_Umap_traits<_GUID,enum ScenarioActivityState,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,enum ScenarioActivityState>>,0>>::_Insert<std::pair<_GUID const,enum ScenarioActivityState> &,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<_GUID const,enum ScenarioActivityState>>>>>(
            (float *)a2,
            (__int64)&v20,
            **v11 + 2,
            (_QWORD **)**v11);
          v12 = v20;
        }
        else
        {
          v20 = v18;
          v21 = 0;
        }
        *(_BYTE *)(v12 + 32) = v16[0];
        if ( (unsigned int)v7 >= (unsigned int)v5 )
          goto LABEL_14;
      }
    }
    else
    {
      v6 = (const WCHAR *)lpFileName;
      if ( v26 >= 8 )
        v6 = lpFileName[0];
      DeleteFileW(v6);
    }
  }
  v15 = v17[1];
LABEL_16:
  std::vector<unsigned char>::_Tidy((__int64)&v22);
  if ( v15 )
    lambda_27f288af2749b0fefb8b5b48f870ff7c_::operator()();
  std::wstring::_Tidy_deallocate_only((__int64)lpFileName);
}
