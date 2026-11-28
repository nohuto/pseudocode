/*
 * XREFs of ?GetActiveScenarioList@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEAPEAUtagDIAGTRACK_SCENARIO_INFORMATION@@PEAK@Z @ 0x1800A61C4
 * Callers:
 *     UtcApi_GetActiveScenarioList @ 0x18013D930 (UtcApi_GetActiveScenarioList.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180007904 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800326CC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1800A12FC (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     wil::details::ScopeExitFn__lambda_4dc6b0885f20c4bf78ffd09d0f27d371___::_ScopeExitFn__lambda_4dc6b0885f20c4bf78ffd09d0f27d371___ @ 0x1800A2168 (wil--details--ScopeExitFn__lambda_4dc6b0885f20c4bf78ffd09d0f27d371___--_ScopeExitFn__lambda_4dc6.c)
 *     ??1?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ @ 0x1800A2254 (--1-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ.c)
 *     ?GetScenarioStateMap@ScenarioManager@Diagnostics@Microsoft@@QEBA?AV?$unordered_map@U_GUID@@W4ScenarioActivityState@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@W4ScenarioActivityState@@@std@@@9@@std@@XZ @ 0x1800A76E0 (-GetScenarioStateMap@ScenarioManager@Diagnostics@Microsoft@@QEBA-AV-$unordered_map@U_GUID@@W4Sce.c)
 *     ?clear@?$list@U?$pair@$$CBU_GUID@@W4ScenarioActivityState@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@W4ScenarioActivityState@@@std@@@2@@std@@QEAAXXZ @ 0x1800ABAD0 (-clear@-$list@U-$pair@$$CBU_GUID@@W4ScenarioActivityState@@@std@@V-$allocator@U-$pair@$$CBU_GUID.c)
 *     ??1?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x1800B0954 (--1-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBKUSession.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::GetActiveScenarioList(
        Microsoft::Diagnostics::UtcApiManager *this,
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
  unsigned int v15; // r8d
  _OWORD *v16; // r9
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
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL) )
      TlgWrite(v6, &unk_1801E397D, v7, v8, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    BYTE1(v18) = 1;
    v20 = 60000LL;
    std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>(
      (__int64)v19,
      (__int64)this,
      &v20);
    if ( v19[8] )
    {
      if ( a2 && a3 )
      {
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18026EA98, 0LL, 0LL) )
        {
          Microsoft::Diagnostics::ScenarioManager::GetScenarioStateMap(xmmword_18026EA98, v21);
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
            std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>>>>>>::~vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>>>>>>(v23);
            std::list<std::pair<_GUID const,enum ScenarioActivityState>>::clear(v22);
            std::_Deallocate((char *)v22[0], 1uLL, 0x28uLL);
            std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v19);
            wil::details::ScopeExitFn__lambda_4dc6b0885f20c4bf78ffd09d0f27d371___::_ScopeExitFn__lambda_4dc6b0885f20c4bf78ffd09d0f27d371___((__int64)&v18);
            result = 0LL;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x432,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              (const char *)0x8007000ELL);
            std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>>>>>>::~vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>>>>>>(v23);
            std::list<std::pair<_GUID const,enum ScenarioActivityState>>::clear(v22);
            std::_Deallocate((char *)v22[0], 1uLL, 0x28uLL);
            std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v19);
            wil::details::ScopeExitFn__lambda_4dc6b0885f20c4bf78ffd09d0f27d371___::_ScopeExitFn__lambda_4dc6b0885f20c4bf78ffd09d0f27d371___((__int64)&v18);
            result = 2147942414LL;
          }
        }
        else
        {
          v11 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0x41A,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                  (const char *)0x15);
          std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v19);
          wil::details::ScopeExitFn__lambda_4dc6b0885f20c4bf78ffd09d0f27d371___::_ScopeExitFn__lambda_4dc6b0885f20c4bf78ffd09d0f27d371___((__int64)&v18);
          result = v11;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x414,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)0x80070057LL);
        std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v19);
        wil::details::ScopeExitFn__lambda_4dc6b0885f20c4bf78ffd09d0f27d371___::_ScopeExitFn__lambda_4dc6b0885f20c4bf78ffd09d0f27d371___((__int64)&v18);
        result = 2147942487LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x40E,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x87C5102BLL);
      std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v19);
      wil::details::ScopeExitFn__lambda_4dc6b0885f20c4bf78ffd09d0f27d371___::_ScopeExitFn__lambda_4dc6b0885f20c4bf78ffd09d0f27d371___((__int64)&v18);
      result = 2277838891LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x444,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                           v9);
  }
  return result;
}
