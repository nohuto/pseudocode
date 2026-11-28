/*
 * XREFs of ?GetActiveScenarioList@CUtcApiManager@Diagnostics@Microsoft@@QEAAJPEAPEAUtagDIAGTRACK_SCENARIO_INFORMATION@@PEAK@Z @ 0x1800AC8B8
 * Callers:
 *     UtcApi_GetActiveScenarioList @ 0x1801038C0 (UtcApi_GetActiveScenarioList.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180019110 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180052394 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$ScopeExit@V_lambda_381a9201d113992263cb83d5f9b0e765_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_381a9201d113992263cb83d5f9b0e765_@@@details@0@$$QEAV_lambda_381a9201d113992263cb83d5f9b0e765_@@@Z @ 0x180052C0C (--$ScopeExit@V_lambda_381a9201d113992263cb83d5f9b0e765_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_381a9.c)
 *     ?now@steady_clock@chrono@std@@SA?AV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@23@XZ @ 0x180081B20 (-now@steady_clock@chrono@std@@SA-AV-$time_point@Usteady_clock@chrono@std@@V-$duration@_JU-$ratio.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180094324 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U_GUID@@@std@@@std@@U_Ite.c)
 *     ??$_Try_lock_until@V?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@std@@@recursive_timed_mutex@std@@QEAA_NV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@1@@Z @ 0x1800AA6D0 (--$_Try_lock_until@V-$time_point@Usteady_clock@chrono@std@@V-$duration@_JU-$ratio@$00$0DLJKMKAA@.c)
 *     ??1?$ScopeExitFn@V_lambda_99fe1923ca0a44b216a4a62a634f4d7d_@@@details@wil@@QEAA@XZ @ 0x1800AAA00 (--1-$ScopeExitFn@V_lambda_99fe1923ca0a44b216a4a62a634f4d7d_@@@details@wil@@QEAA@XZ.c)
 *     ??1?$map@U_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@@std@@@3@@std@@QEAA@XZ @ 0x1800AAA80 (--1-$map@U_GUID@@V-$tuple@_NW4ScenarioActivityState@@@std@@ULessGuid@@V-$allocator@U-$pair@$$CBU.c)
 *     ??1?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ @ 0x1800AAAAC (--1-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ.c)
 *     ?GetScenarioStateMap@CScenarioManager@Diagnostics@Microsoft@@QEBA?AV?$map@U_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@@std@@@std@@@3@@std@@XZ @ 0x1800AD174 (-GetScenarioStateMap@CScenarioManager@Diagnostics@Microsoft@@QEBA-AV-$map@U_GUID@@V-$tuple@_NW4S.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CUtcApiManager::GetActiveScenarioList(
        char *this,
        struct tagDIAGTRACK_SCENARIO_INFORMATION **a2,
        GUID *a3,
        const GUID *a4)
{
  _QWORD *v7; // rax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  char *v10; // r10
  __int64 v11; // rax
  unsigned int v12; // r9d
  struct tagDIAGTRACK_SCENARIO_INFORMATION *v13; // rax
  unsigned int v14; // r10d
  char *v15; // r9
  __int64 v16; // rax
  _BYTE v18[8]; // [rsp+38h] [rbp-29h] BYREF
  __int64 v19; // [rsp+40h] [rbp-21h] BYREF
  __int64 v20; // [rsp+48h] [rbp-19h] BYREF
  char *v21[2]; // [rsp+50h] [rbp-11h] BYREF
  char *v22; // [rsp+60h] [rbp-1h] BYREF
  char v23; // [rsp+68h] [rbp+7h]
  __int64 v24; // [rsp+70h] [rbp+Fh]
  __int64 v25; // [rsp+78h] [rbp+17h] BYREF
  _BYTE v26[32]; // [rsp+80h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v24 = -2LL;
  if ( (unsigned int)hProvider > 4 && (qword_1801CD860 & 0x10001) != 0 && (qword_1801CD868 & 0x10001) == qword_1801CD868 )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016D33B, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)v26);
  wil::ScopeExit<_lambda_381a9201d113992263cb83d5f9b0e765_>((__int64)v18);
  v22 = this;
  v7 = std::chrono::steady_clock::now(&v25);
  v23 = std::recursive_timed_mutex::_Try_lock_until<std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>>(
          this,
          *v7 + 60000000000LL);
  v8 = 0;
  if ( !v23 )
  {
    v8 = -2017128405;
    v9 = 865LL;
LABEL_23:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)v8);
    goto LABEL_24;
  }
  if ( !a2 || !a3 )
  {
    v8 = -2147024809;
    v9 = 871LL;
    goto LABEL_23;
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_1801CEFA8, 0LL, 0LL) )
  {
    Microsoft::Diagnostics::CScenarioManager::GetScenarioStateMap(qword_1801CEFA8, v21);
    v10 = v21[0];
    v11 = *(_QWORD *)v21[0];
    v19 = *(_QWORD *)v21[0];
    v12 = 0;
    while ( (char *)v11 != v10 )
    {
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<_GUID>>,std::_Iterator_base0>::operator++(&v19);
      v11 = v19;
    }
    a3->Data1 = v12;
    v13 = (struct tagDIAGTRACK_SCENARIO_INFORMATION *)operator new[](
                                                        16LL * v12,
                                                        (const struct std::nothrow_t *)&std::nothrow);
    *a2 = v13;
    if ( v13 )
    {
      v14 = 0;
      v15 = v21[0];
      v16 = *(_QWORD *)v21[0];
      v20 = *(_QWORD *)v21[0];
      while ( (char *)v16 != v15 )
      {
        if ( !*(_BYTE *)(v16 + 44) )
          *((_OWORD *)*a2 + v14) = *(_OWORD *)(v16 + 28);
        std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<_GUID>>,std::_Iterator_base0>::operator++(&v20);
        v16 = v20;
      }
    }
    else
    {
      v8 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x386,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x8007000ELL);
    }
    std::map<_GUID,std::tuple<bool,enum ScenarioActivityState>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<bool,enum ScenarioActivityState>>>>::~map<_GUID,std::tuple<bool,enum ScenarioActivityState>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<bool,enum ScenarioActivityState>>>>(v21);
  }
  else
  {
    v8 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x36D,
           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
           (const char *)0x15);
  }
LABEL_24:
  std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)&v22);
  wil::details::ScopeExitFn<_lambda_99fe1923ca0a44b216a4a62a634f4d7d_>::~ScopeExitFn<_lambda_99fe1923ca0a44b216a4a62a634f4d7d_>((__int64)v18);
  return v8;
}
