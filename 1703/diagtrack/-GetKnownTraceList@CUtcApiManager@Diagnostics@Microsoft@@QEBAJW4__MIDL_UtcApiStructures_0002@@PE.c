/*
 * XREFs of ?GetKnownTraceList@CUtcApiManager@Diagnostics@Microsoft@@QEBAJW4__MIDL_UtcApiStructures_0002@@PEAPEAUtagDIAGTRACK_TRACE_INFORMATION@@PEAK@Z @ 0x1800F900C
 * Callers:
 *     UtcApi_GetKnownTraceList @ 0x18015F880 (UtcApi_GetKnownTraceList.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005DE84 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     wil::ScopeExit__lambda_bc3b85888e32214bb4a9d3de61d31a33___ @ 0x180076C40 (wil--ScopeExit__lambda_bc3b85888e32214bb4a9d3de61d31a33___.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18007A4B4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$vector@V?$shared_ptr@VCETWTriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCETWTriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x1800CBDF8 (--1-$vector@V-$shared_ptr@VCETWTriggerInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_p.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1800F5C14 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     wil::details::ScopeExitFn__lambda_4ddf3469e5971080d85c3754787e04dc___::_ScopeExitFn__lambda_4ddf3469e5971080d85c3754787e04dc___ @ 0x1800F60D8 (wil--details--ScopeExitFn__lambda_4ddf3469e5971080d85c3754787e04dc___--_ScopeExitFn__lambda_4ddf.c)
 *     ??1?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ @ 0x1800F6214 (--1-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ.c)
 *     ?GetReadOnlyTraceInfo@CTraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AV?$vector@V?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x180144964 (-GetReadOnlyTraceInfo@CTraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA-AV-$vector@V-$shared_ptr.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CUtcApiManager::GetKnownTraceList(
        __int64 a1,
        unsigned int a2,
        _QWORD *a3,
        _DWORD *a4)
{
  __int64 v6; // r14
  const struct _TlgProvider_t *v8; // rcx
  const GUID *v9; // r8
  const GUID *v10; // r9
  unsigned int v11; // ebx
  const char *v12; // r9
  __int64 result; // rax
  unsigned int v14; // ebx
  unsigned __int64 v15; // rax
  void *v16; // rax
  char *v17; // rax
  char *v18; // rcx
  __int64 v19; // r9
  int v20; // [rsp+30h] [rbp-98h] BYREF
  _BYTE v21[16]; // [rsp+38h] [rbp-90h] BYREF
  char *v22; // [rsp+48h] [rbp-80h] BYREF
  char *v23; // [rsp+50h] [rbp-78h]
  __int64 v24; // [rsp+60h] [rbp-68h] BYREF
  _QWORD v25[2]; // [rsp+68h] [rbp-60h] BYREF
  char pData[32]; // [rsp+78h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v25[1] = -2LL;
  v6 = a2;
  try
  {
    if ( (unsigned int)hProvider <= 4 )
    {
      v11 = 0;
    }
    else
    {
      v11 = 0;
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10001uLL) )
        TlgWrite(v8, &unk_1801CC87C, v9, v10, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    wil::ScopeExit__lambda_bc3b85888e32214bb4a9d3de61d31a33___((__int64)&v20);
    v24 = 60000LL;
    std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>((__int64)v21, a1, &v24);
    if ( v21[8] )
    {
      if ( a3 && a4 )
      {
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18024C508 + 1, 0LL, 0LL) )
        {
          if ( (unsigned int)v6 > 2 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x4C0,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              (const char *)0x80070057LL);
            std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v21);
            wil::details::ScopeExitFn__lambda_4ddf3469e5971080d85c3754787e04dc___::_ScopeExitFn__lambda_4ddf3469e5971080d85c3754787e04dc___((__int64)&v20);
            result = 2147942487LL;
          }
          else
          {
            v25[0] = *((_QWORD *)*(&xmmword_18024C508 + 1) + v6 + 1);
            Microsoft::Diagnostics::CTraceSlotSafeWrapper::GetReadOnlyTraceInfo(v25, &v22);
            v15 = (v23 - v22) >> 4;
            if ( v15 <= 0xFFFFFFFF )
            {
              *a4 = v15;
              v16 = operator new[](48LL * (unsigned int)v15, (const struct std::nothrow_t *)&std::nothrow);
              *a3 = v16;
              if ( v16 )
              {
                v17 = v22;
                v18 = v23;
                while ( v17 != v18 )
                {
                  v19 = 6LL * v11;
                  *(_QWORD *)(*a3 + 8 * v19 + 16) = *(_QWORD *)(*(_QWORD *)v17 + 40LL);
                  *(_OWORD *)(*a3 + 8 * v19) = *(_OWORD *)*(_QWORD *)v17;
                  *(_QWORD *)(*a3 + 8 * v19 + 32) = *(_QWORD *)(*(_QWORD *)v17 + 24LL);
                  *(_DWORD *)(*a3 + 8 * v19 + 28) = *(unsigned __int8 *)(*(_QWORD *)v17 + 17LL);
                  *(_DWORD *)(*a3 + 8 * v19 + 24) = *(unsigned __int8 *)(*(_QWORD *)v17 + 16LL);
                  *(_DWORD *)(*a3 + 8 * v19 + 40) = *(_DWORD *)(*(_QWORD *)v17 + 32LL);
                  ++v11;
                  v17 += 16;
                }
                std::vector<std::shared_ptr<Microsoft::Diagnostics::CETWTriggerInst>>::~vector<std::shared_ptr<Microsoft::Diagnostics::CETWTriggerInst>>((__int64)&v22);
                std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v21);
                wil::details::ScopeExitFn__lambda_4ddf3469e5971080d85c3754787e04dc___::_ScopeExitFn__lambda_4ddf3469e5971080d85c3754787e04dc___((__int64)&v20);
                result = 0LL;
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x4D7,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                  (const char *)0x8007000ELL);
                std::vector<std::shared_ptr<Microsoft::Diagnostics::CETWTriggerInst>>::~vector<std::shared_ptr<Microsoft::Diagnostics::CETWTriggerInst>>((__int64)&v22);
                std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v21);
                wil::details::ScopeExitFn__lambda_4ddf3469e5971080d85c3754787e04dc___::_ScopeExitFn__lambda_4ddf3469e5971080d85c3754787e04dc___((__int64)&v20);
                result = 2147942414LL;
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x4CD,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                (const char *)0x80070057LL);
              std::vector<std::shared_ptr<Microsoft::Diagnostics::CETWTriggerInst>>::~vector<std::shared_ptr<Microsoft::Diagnostics::CETWTriggerInst>>((__int64)&v22);
              std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v21);
              wil::details::ScopeExitFn__lambda_4ddf3469e5971080d85c3754787e04dc___::_ScopeExitFn__lambda_4ddf3469e5971080d85c3754787e04dc___((__int64)&v20);
              result = 2147942487LL;
            }
          }
        }
        else
        {
          v14 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0x4BA,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                  (const char *)0x15);
          std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v21);
          wil::details::ScopeExitFn__lambda_4ddf3469e5971080d85c3754787e04dc___::_ScopeExitFn__lambda_4ddf3469e5971080d85c3754787e04dc___((__int64)&v20);
          result = v14;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x4B4,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)0x80070057LL);
        std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v21);
        wil::details::ScopeExitFn__lambda_4ddf3469e5971080d85c3754787e04dc___::_ScopeExitFn__lambda_4ddf3469e5971080d85c3754787e04dc___((__int64)&v20);
        result = 2147942487LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4AE,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x87C5102BLL);
      std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v21);
      wil::details::ScopeExitFn__lambda_4ddf3469e5971080d85c3754787e04dc___::_ScopeExitFn__lambda_4ddf3469e5971080d85c3754787e04dc___((__int64)&v20);
      result = 2277838891LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x4EB,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                           v12);
  }
  return result;
}
