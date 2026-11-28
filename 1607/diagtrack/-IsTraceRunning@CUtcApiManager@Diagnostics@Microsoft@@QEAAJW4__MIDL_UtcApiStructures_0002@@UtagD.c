/*
 * XREFs of ?IsTraceRunning@CUtcApiManager@Diagnostics@Microsoft@@QEAAJW4__MIDL_UtcApiStructures_0002@@UtagDIAGTRACK_TRACE_INFORMATION@@PEAW4__MIDL_UtcApiStructures_0004@@@Z @ 0x1800AD580
 * Callers:
 *     UtcApi_IsTraceRunning @ 0x180103B90 (UtcApi_IsTraceRunning.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180019110 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x180046854 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ??$ScopeExit@V_lambda_381a9201d113992263cb83d5f9b0e765_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_381a9201d113992263cb83d5f9b0e765_@@@details@0@$$QEAV_lambda_381a9201d113992263cb83d5f9b0e765_@@@Z @ 0x180052C0C (--$ScopeExit@V_lambda_381a9201d113992263cb83d5f9b0e765_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_381a9.c)
 *     ?now@steady_clock@chrono@std@@SA?AV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@23@XZ @ 0x180081B20 (-now@steady_clock@chrono@std@@SA-AV-$time_point@Usteady_clock@chrono@std@@V-$duration@_JU-$ratio.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ??$_Try_lock_until@V?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@std@@@recursive_timed_mutex@std@@QEAA_NV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@1@@Z @ 0x1800AA6D0 (--$_Try_lock_until@V-$time_point@Usteady_clock@chrono@std@@V-$duration@_JU-$ratio@$00$0DLJKMKAA@.c)
 *     ??1?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ @ 0x1800AAAAC (--1-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ.c)
 *     _lambda_e046b8ef1a49262cff674a268c98a552_::operator() @ 0x1800AB224 (_lambda_e046b8ef1a49262cff674a268c98a552_--operator().c)
 *     ?GetOwnerScenarioId@CTraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AU_GUID@@XZ @ 0x1800F0654 (-GetOwnerScenarioId@CTraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA-AU_GUID@@XZ.c)
 *     ?GetOwnerTraceProfileHash@CTraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ @ 0x1800F06C8 (-GetOwnerTraceProfileHash@CTraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     ?IsSlotOwned@CTraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800F08A4 (-IsSlotOwned@CTraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?IsSlotThrottled@CTraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800F08FC (-IsSlotThrottled@CTraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CUtcApiManager::IsTraceRunning(
        char *a1,
        unsigned int a2,
        __int64 a3,
        GUID *a4)
{
  __int64 v6; // rbx
  _QWORD *v8; // rax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  unsigned int IsSlotThrottled; // ebx
  const struct _GUID *OwnerScenarioId; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  const GUID *v15; // r8
  const GUID *v16; // r9
  _BYTE v18[8]; // [rsp+38h] [rbp-29h] BYREF
  __int64 v19; // [rsp+40h] [rbp-21h] BYREF
  char *v20; // [rsp+48h] [rbp-19h] BYREF
  __int64 v22; // [rsp+58h] [rbp-9h]
  __int64 v23; // [rsp+60h] [rbp-1h] BYREF
  struct _GUID v24; // [rsp+68h] [rbp+7h] BYREF
  _BYTE pData[32]; // [rsp+78h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v22 = -2LL;
  v6 = a2;
  if ( (unsigned int)hProvider > 4 && (qword_1801CD860 & 0x10001) != 0 && (qword_1801CD868 & 0x10001) == qword_1801CD868 )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016D30F, (LPCGUID)a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  wil::ScopeExit<_lambda_381a9201d113992263cb83d5f9b0e765_>((__int64)v18);
  v20 = a1;
  v8 = std::chrono::steady_clock::now(&v23);
  if ( !std::recursive_timed_mutex::_Try_lock_until<std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>>(
          a1,
          *v8 + 60000000000LL) )
  {
    v9 = -2017128405;
    v10 = 960LL;
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)v9);
    goto LABEL_21;
  }
  if ( !a4 )
  {
    v10 = 966LL;
LABEL_19:
    v9 = -2147024809;
    goto LABEL_20;
  }
  if ( (unsigned int)v6 > 2 )
  {
    v10 = 972LL;
    goto LABEL_19;
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1801CEFF0, 0LL, 0LL) )
  {
    v19 = *((_QWORD *)xmmword_1801CEFF0 + v6 + 1);
    IsSlotThrottled = 0;
    if ( Microsoft::Diagnostics::CTraceSlotSafeWrapper::IsSlotOwned((Microsoft::Diagnostics::CTraceSlotSafeWrapper *)&v19) )
    {
      IsSlotThrottled = Microsoft::Diagnostics::CTraceSlotSafeWrapper::IsSlotThrottled((Microsoft::Diagnostics::CTraceSlotSafeWrapper *)&v19);
      OwnerScenarioId = Microsoft::Diagnostics::CTraceSlotSafeWrapper::GetOwnerScenarioId(
                          (Microsoft::Diagnostics::CTraceSlotSafeWrapper *)&v19,
                          &v24);
      if ( InlineIsEqualGUID(OwnerScenarioId, (const struct _GUID *)a3) )
        IsSlotThrottled |= 2u;
      if ( Microsoft::Diagnostics::CTraceSlotSafeWrapper::GetOwnerTraceProfileHash((Microsoft::Diagnostics::CTraceSlotSafeWrapper *)&v19) == *(_QWORD *)(a3 + 16) )
        IsSlotThrottled |= 4u;
    }
    a4->Data1 = IsSlotThrottled;
    v9 = 0;
  }
  else
  {
    v9 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x3D2,
           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
           (const char *)0x15);
  }
LABEL_21:
  std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)&v20);
  if ( v18[1] )
    lambda_e046b8ef1a49262cff674a268c98a552_::operator()(v14, v13, v15, v16);
  return v9;
}
