/*
 * XREFs of ?GetActiveScenarioList@CUtcApiManager@Diagnostics@Microsoft@@QEBAJPEAPEAUtagDIAGTRACK_SCENARIO_INFORMATION@@PEAK@Z @ 0x1800F89F4
 * Callers:
 *     UtcApi_GetActiveScenarioList @ 0x18015F6F0 (UtcApi_GetActiveScenarioList.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ??1?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioMapValue@CScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioMapValue@CScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x180010200 (--1-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBU_GUID@@U.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005DE84 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     wil::ScopeExit__lambda_bc3b85888e32214bb4a9d3de61d31a33___ @ 0x180076C40 (wil--ScopeExit__lambda_bc3b85888e32214bb4a9d3de61d31a33___.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18007A4B4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1800F5C14 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     wil::details::ScopeExitFn__lambda_b1396e801661de99baef6c497d93e0ec___::_ScopeExitFn__lambda_b1396e801661de99baef6c497d93e0ec___ @ 0x1800F6108 (wil--details--ScopeExitFn__lambda_b1396e801661de99baef6c497d93e0ec___--_ScopeExitFn__lambda_b139.c)
 *     ??1?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ @ 0x1800F6214 (--1-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ.c)
 *     ?GetScenarioStateMap@CScenarioManager@Diagnostics@Microsoft@@QEBA?AV?$unordered_map@U_GUID@@W4ScenarioActivityState@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@W4ScenarioActivityState@@@std@@@9@@std@@XZ @ 0x1800F973C (-GetScenarioStateMap@CScenarioManager@Diagnostics@Microsoft@@QEBA-AV-$unordered_map@U_GUID@@W4Sc.c)
 *     ?clear@?$list@U?$pair@$$CBU_GUID@@W4ScenarioActivityState@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@W4ScenarioActivityState@@@std@@@2@@std@@QEAAXXZ @ 0x1800FB398 (-clear@-$list@U-$pair@$$CBU_GUID@@W4ScenarioActivityState@@@std@@V-$allocator@U-$pair@$$CBU_GUID.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CUtcApiManager::GetActiveScenarioList(
        Microsoft::Diagnostics::CUtcApiManager *this,
        struct tagDIAGTRACK_SCENARIO_INFORMATION **a2,
        unsigned int *a3)
{
  const struct _TlgProvider_t *v6; // rcx
  const GUID *v7; // r8
  const GUID *v8; // r9
  const char *v9; // r9
  __int64 result; // rax
  unsigned int v11; // ebx
  _BYTE *v12; // rax
  unsigned int v13; // ecx
  struct tagDIAGTRACK_SCENARIO_INFORMATION *v14; // rax
  unsigned int v15; // r9d
  _OWORD *v16; // rcx
  _OWORD *i; // rax
  int v18; // [rsp+30h] [rbp-A8h] BYREF
  _BYTE v19[16]; // [rsp+38h] [rbp-A0h] BYREF
  __int64 v20; // [rsp+48h] [rbp-90h] BYREF
  char v21[8]; // [rsp+50h] [rbp-88h] BYREF
  void *v22[2]; // [rsp+58h] [rbp-80h] BYREF
  _BYTE v23[40]; // [rsp+68h] [rbp-70h] BYREF
  __int64 v24; // [rsp+90h] [rbp-48h]
  char pData[32]; // [rsp+98h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v24 = -2LL;
  try
  {
    if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10001uLL) )
      TlgWrite(v6, &unk_1801CC998, v7, v8, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    wil::ScopeExit__lambda_bc3b85888e32214bb4a9d3de61d31a33___((__int64)&v18);
    v20 = 60000LL;
    std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>(
      (__int64)v19,
      (__int64)this,
      &v20);
    if ( v19[8] )
    {
      if ( a2 && a3 )
      {
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18024C4C8, 0LL, 0LL) )
        {
          Microsoft::Diagnostics::CScenarioManager::GetScenarioStateMap(xmmword_18024C4C8, v21);
          v12 = *(_BYTE **)v22[0];
          v13 = 0;
          while ( v12 != v22[0] )
          {
            if ( !v12[32] )
              ++v13;
            v12 = *(_BYTE **)v12;
          }
          *a3 = v13;
          v14 = (struct tagDIAGTRACK_SCENARIO_INFORMATION *)operator new[](
                                                              16LL * v13,
                                                              (const struct std::nothrow_t *)&std::nothrow);
          *a2 = v14;
          if ( v14 )
          {
            v15 = 0;
            v16 = v22[0];
            for ( i = *(_OWORD **)v22[0]; i != v16; i = *(_OWORD **)i )
            {
              if ( !*((_BYTE *)i + 32) )
                *((_OWORD *)*a2 + v15++) = i[1];
            }
            std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<_GUID const,Microsoft::Diagnostics::CScenarioCacheLRU::ScenarioMapValue>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<_GUID const,Microsoft::Diagnostics::CScenarioCacheLRU::ScenarioMapValue>>>>>>>::~vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<_GUID const,Microsoft::Diagnostics::CScenarioCacheLRU::ScenarioMapValue>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<_GUID const,Microsoft::Diagnostics::CScenarioCacheLRU::ScenarioMapValue>>>>>>>((__int64)v23);
            std::list<std::pair<_GUID const,enum ScenarioActivityState>>::clear(v22);
            std::_Deallocate((char *)v22[0], 1uLL, 0x28uLL);
            std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v19);
            wil::details::ScopeExitFn__lambda_b1396e801661de99baef6c497d93e0ec___::_ScopeExitFn__lambda_b1396e801661de99baef6c497d93e0ec___((__int64)&v18);
            result = 0LL;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x3BF,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              (const char *)0x8007000ELL);
            std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<_GUID const,Microsoft::Diagnostics::CScenarioCacheLRU::ScenarioMapValue>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<_GUID const,Microsoft::Diagnostics::CScenarioCacheLRU::ScenarioMapValue>>>>>>>::~vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<_GUID const,Microsoft::Diagnostics::CScenarioCacheLRU::ScenarioMapValue>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<_GUID const,Microsoft::Diagnostics::CScenarioCacheLRU::ScenarioMapValue>>>>>>>((__int64)v23);
            std::list<std::pair<_GUID const,enum ScenarioActivityState>>::clear(v22);
            std::_Deallocate((char *)v22[0], 1uLL, 0x28uLL);
            std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v19);
            wil::details::ScopeExitFn__lambda_b1396e801661de99baef6c497d93e0ec___::_ScopeExitFn__lambda_b1396e801661de99baef6c497d93e0ec___((__int64)&v18);
            result = 2147942414LL;
          }
        }
        else
        {
          v11 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0x3A7,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                  (const char *)0x15);
          std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v19);
          wil::details::ScopeExitFn__lambda_b1396e801661de99baef6c497d93e0ec___::_ScopeExitFn__lambda_b1396e801661de99baef6c497d93e0ec___((__int64)&v18);
          result = v11;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3A1,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)0x80070057LL);
        std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v19);
        wil::details::ScopeExitFn__lambda_b1396e801661de99baef6c497d93e0ec___::_ScopeExitFn__lambda_b1396e801661de99baef6c497d93e0ec___((__int64)&v18);
        result = 2147942487LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x39B,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x87C5102BLL);
      std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v19);
      wil::details::ScopeExitFn__lambda_b1396e801661de99baef6c497d93e0ec___::_ScopeExitFn__lambda_b1396e801661de99baef6c497d93e0ec___((__int64)&v18);
      result = 2277838891LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x3D1,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                           v9);
  }
  return result;
}
