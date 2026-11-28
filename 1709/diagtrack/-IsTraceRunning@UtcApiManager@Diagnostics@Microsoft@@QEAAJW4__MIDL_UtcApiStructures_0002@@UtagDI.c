/*
 * XREFs of ?IsTraceRunning@UtcApiManager@Diagnostics@Microsoft@@QEAAJW4__MIDL_UtcApiStructures_0002@@UtagDIAGTRACK_TRACE_INFORMATION@@PEAW4__MIDL_UtcApiStructures_0005@@@Z @ 0x1800A8284
 * Callers:
 *     UtcApi_IsTraceRunning @ 0x18013E140 (UtcApi_IsTraceRunning.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800326CC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x1800719DC (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1800A12FC (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     _lambda_8ba295cafe1da3f6ad4f66544ee0ddaf_::operator() @ 0x1800A28E4 (_lambda_8ba295cafe1da3f6ad4f66544ee0ddaf_--operator().c)
 *     ?unlock@recursive_timed_mutex@std@@QEAAXXZ @ 0x1800ABBE4 (-unlock@recursive_timed_mutex@std@@QEAAXXZ.c)
 *     ?GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AU_GUID@@XZ @ 0x180109568 (-GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA-AU_GUID@@XZ.c)
 *     ?GetOwnerTraceProfileHash@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ @ 0x180109634 (-GetOwnerTraceProfileHash@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     ?IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180109AA0 (-IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?IsSlotThrottled@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180109B64 (-IsSlotThrottled@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::IsTraceRunning(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        int *a4)
{
  __int64 v6; // rbx
  const struct _TlgProvider_t *v8; // rcx
  const GUID *v9; // r8
  const GUID *v10; // r9
  int v11; // edi
  const char *v12; // r9
  __int64 result; // rax
  unsigned int v14; // ebx
  BOOL IsSlotThrottled; // ebx
  const struct _GUID *OwnerScenarioId; // rax
  int v17; // esi
  _QWORD v18[2]; // [rsp+38h] [rbp-90h] BYREF
  _Mtx_t v19; // [rsp+48h] [rbp-80h] BYREF
  char v20; // [rsp+50h] [rbp-78h]
  _QWORD v21[2]; // [rsp+58h] [rbp-70h] BYREF
  struct _GUID v22; // [rsp+68h] [rbp-60h] BYREF
  _BYTE pData[32]; // [rsp+78h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v21[1] = -2LL;
  v6 = a2;
  try
  {
    if ( hProvider <= 4u )
    {
      v11 = 0;
    }
    else
    {
      v11 = 0;
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL) )
        TlgWrite(v8, &unk_1801E3951, v9, v10, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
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
            (void *)0x47C,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)0x80070057LL);
          std::recursive_timed_mutex::unlock(v19);
          lambda_8ba295cafe1da3f6ad4f66544ee0ddaf_::operator()();
          result = 2147942487LL;
        }
        else if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18026EAD8 + 1, 0LL, 0LL) )
        {
          v18[0] = *((_QWORD *)*(&xmmword_18026EAD8 + 1) + v6 + 1);
          v18[1] = (char *)*(&xmmword_18026EAD8 + 1) + 184;
          if ( Microsoft::Diagnostics::TraceSlotSafeWrapper::IsSlotOwned((Microsoft::Diagnostics::TraceSlotSafeWrapper *)v18) )
          {
            IsSlotThrottled = Microsoft::Diagnostics::TraceSlotSafeWrapper::IsSlotThrottled((Microsoft::Diagnostics::TraceSlotSafeWrapper *)v18);
            OwnerScenarioId = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerScenarioId(
                                (Microsoft::Diagnostics::TraceSlotSafeWrapper *)v18,
                                &v22);
            v17 = IsSlotThrottled | 2;
            if ( !InlineIsEqualGUID(OwnerScenarioId, (const struct _GUID *)a3) )
              v17 = IsSlotThrottled;
            v11 = v17;
            if ( Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerTraceProfileHash((Microsoft::Diagnostics::TraceSlotSafeWrapper *)v18) == *(_QWORD *)(a3 + 16) )
              v11 = v17 | 4;
          }
          *a4 = v11;
          std::recursive_timed_mutex::unlock(v19);
          lambda_8ba295cafe1da3f6ad4f66544ee0ddaf_::operator()();
          result = 0LL;
        }
        else
        {
          v14 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0x482,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                  (const char *)0x15);
          std::recursive_timed_mutex::unlock(v19);
          lambda_8ba295cafe1da3f6ad4f66544ee0ddaf_::operator()();
          result = v14;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x476,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)0x80070057LL);
        std::recursive_timed_mutex::unlock(v19);
        lambda_8ba295cafe1da3f6ad4f66544ee0ddaf_::operator()();
        result = 2147942487LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x470,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x87C5102BLL);
      lambda_8ba295cafe1da3f6ad4f66544ee0ddaf_::operator()();
      result = 2277838891LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x4A4,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                           v12);
  }
  return result;
}
