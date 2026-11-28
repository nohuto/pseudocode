/*
 * XREFs of ?IsTraceRunning@CUtcApiManager@Diagnostics@Microsoft@@QEAAJW4__MIDL_UtcApiStructures_0002@@UtagDIAGTRACK_TRACE_INFORMATION@@PEAW4__MIDL_UtcApiStructures_0004@@@Z @ 0x1800F9D30
 * Callers:
 *     UtcApi_IsTraceRunning @ 0x18015FC90 (UtcApi_IsTraceRunning.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x1800166BC (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005DE84 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     wil::ScopeExit__lambda_bc3b85888e32214bb4a9d3de61d31a33___ @ 0x180076C40 (wil--ScopeExit__lambda_bc3b85888e32214bb4a9d3de61d31a33___.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1800F5C14 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     _lambda_a013d2c38610b8e6a3961c6a439451e2_::operator() @ 0x1800F6750 (_lambda_a013d2c38610b8e6a3961c6a439451e2_--operator().c)
 *     ?unlock@recursive_timed_mutex@std@@QEAAXXZ @ 0x1800FC0EC (-unlock@recursive_timed_mutex@std@@QEAAXXZ.c)
 *     ?GetOwnerScenarioId@CTraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AU_GUID@@XZ @ 0x1801448A8 (-GetOwnerScenarioId@CTraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA-AU_GUID@@XZ.c)
 *     ?GetOwnerTraceProfileHash@CTraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ @ 0x180144914 (-GetOwnerTraceProfileHash@CTraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     ?IsSlotOwned@CTraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180144AC8 (-IsSlotOwned@CTraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?IsSlotThrottled@CTraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180144B18 (-IsSlotThrottled@CTraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::CUtcApiManager::IsTraceRunning(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        int *a4)
{
  __int64 v6; // rbx
  const struct _TlgProvider_t *v8; // rcx
  const GUID *v9; // r8
  const GUID *v10; // r9
  const char *v11; // r9
  __int64 result; // rax
  unsigned int v13; // ebx
  int v14; // esi
  BOOL IsSlotThrottled; // ebx
  const struct _GUID *OwnerScenarioId; // rax
  int v17; // [rsp+30h] [rbp-88h] BYREF
  __int64 v18; // [rsp+38h] [rbp-80h] BYREF
  _Mtx_t v19; // [rsp+40h] [rbp-78h] BYREF
  char v20; // [rsp+48h] [rbp-70h]
  _QWORD v21[2]; // [rsp+50h] [rbp-68h] BYREF
  struct _GUID v22; // [rsp+60h] [rbp-58h] BYREF
  _BYTE pData[32]; // [rsp+70h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v21[1] = -2LL;
  v6 = a2;
  try
  {
    if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10001uLL) )
      TlgWrite(v8, &unk_1801CC96C, v9, v10, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    wil::ScopeExit__lambda_bc3b85888e32214bb4a9d3de61d31a33___((__int64)&v17);
    v21[0] = 60000LL;
    std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>((__int64)&v19, a1, v21);
    if ( v20 )
    {
      if ( a4 )
      {
        if ( (unsigned int)v6 > 2 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x409,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)0x80070057LL);
          std::recursive_timed_mutex::unlock(v19);
          if ( BYTE1(v17) )
            lambda_a013d2c38610b8e6a3961c6a439451e2_::operator()();
          result = 2147942487LL;
        }
        else if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18024C508 + 1, 0LL, 0LL) )
        {
          v18 = *((_QWORD *)*(&xmmword_18024C508 + 1) + v6 + 1);
          v14 = 0;
          if ( Microsoft::Diagnostics::CTraceSlotSafeWrapper::IsSlotOwned((Microsoft::Diagnostics::CTraceSlotSafeWrapper *)&v18) )
          {
            IsSlotThrottled = Microsoft::Diagnostics::CTraceSlotSafeWrapper::IsSlotThrottled((Microsoft::Diagnostics::CTraceSlotSafeWrapper *)&v18);
            OwnerScenarioId = Microsoft::Diagnostics::CTraceSlotSafeWrapper::GetOwnerScenarioId(
                                (Microsoft::Diagnostics::CTraceSlotSafeWrapper *)&v18,
                                &v22);
            v14 = IsSlotThrottled | 2;
            if ( !InlineIsEqualGUID(OwnerScenarioId, (const struct _GUID *)a3) )
              v14 = IsSlotThrottled;
            if ( Microsoft::Diagnostics::CTraceSlotSafeWrapper::GetOwnerTraceProfileHash((Microsoft::Diagnostics::CTraceSlotSafeWrapper *)&v18) == *(_QWORD *)(a3 + 16) )
              v14 |= 4u;
          }
          *a4 = v14;
          std::recursive_timed_mutex::unlock(v19);
          if ( BYTE1(v17) )
            lambda_a013d2c38610b8e6a3961c6a439451e2_::operator()();
          result = 0LL;
        }
        else
        {
          v13 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0x40F,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                  (const char *)0x15);
          std::recursive_timed_mutex::unlock(v19);
          if ( BYTE1(v17) )
            lambda_a013d2c38610b8e6a3961c6a439451e2_::operator()();
          result = v13;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x403,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)0x80070057LL);
        std::recursive_timed_mutex::unlock(v19);
        if ( BYTE1(v17) )
          lambda_a013d2c38610b8e6a3961c6a439451e2_::operator()();
        result = 2147942487LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3FD,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x87C5102BLL);
      if ( BYTE1(v17) )
        lambda_a013d2c38610b8e6a3961c6a439451e2_::operator()();
      result = 2277838891LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x431,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                           v11);
  }
  return result;
}
