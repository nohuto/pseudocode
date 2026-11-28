/*
 * XREFs of ?GetActiveTraceRuntime@CUtcApiManager@Diagnostics@Microsoft@@QEAAJW4__MIDL_UtcApiStructures_0002@@PEA_K1@Z @ 0x1800ACAF0
 * Callers:
 *     UtcApi_GetActiveTraceRuntime @ 0x180103950 (UtcApi_GetActiveTraceRuntime.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180019110 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ??$ScopeExit@V_lambda_381a9201d113992263cb83d5f9b0e765_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_381a9201d113992263cb83d5f9b0e765_@@@details@0@$$QEAV_lambda_381a9201d113992263cb83d5f9b0e765_@@@Z @ 0x180052C0C (--$ScopeExit@V_lambda_381a9201d113992263cb83d5f9b0e765_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_381a9.c)
 *     ?now@steady_clock@chrono@std@@SA?AV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@23@XZ @ 0x180081B20 (-now@steady_clock@chrono@std@@SA-AV-$time_point@Usteady_clock@chrono@std@@V-$duration@_JU-$ratio.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ??$_Try_lock_until@V?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@std@@@recursive_timed_mutex@std@@QEAA_NV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@1@@Z @ 0x1800AA6D0 (--$_Try_lock_until@V-$time_point@Usteady_clock@chrono@std@@V-$duration@_JU-$ratio@$00$0DLJKMKAA@.c)
 *     ??1?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ @ 0x1800AAAAC (--1-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ.c)
 *     _lambda_6b2d4c9be4701d2e0bcbd8d86795338c_::operator() @ 0x1800AB034 (_lambda_6b2d4c9be4701d2e0bcbd8d86795338c_--operator().c)
 *     ?GetTraceSessionRuntimeFiletime@CTraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ @ 0x1800F079C (-GetTraceSessionRuntimeFiletime@CTraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     ?GetTraceUtcRuntimeFiletime@CTraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ @ 0x1800F07F4 (-GetTraceUtcRuntimeFiletime@CTraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     ?IsSlotOwned@CTraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800F08A4 (-IsSlotOwned@CTraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?IsSlotThrottled@CTraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800F08FC (-IsSlotThrottled@CTraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CUtcApiManager::GetActiveTraceRuntime(
        char *a1,
        unsigned int a2,
        GUID *a3,
        GUID *a4)
{
  __int64 v6; // rsi
  _QWORD *v8; // rax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rcx
  const GUID *v13; // r8
  const GUID *v14; // r9
  _BYTE v16[8]; // [rsp+38h] [rbp-19h] BYREF
  __int64 v17; // [rsp+40h] [rbp-11h] BYREF
  char *v18; // [rsp+48h] [rbp-9h] BYREF
  __int64 v20; // [rsp+58h] [rbp+7h]
  __int64 v21; // [rsp+60h] [rbp+Fh] BYREF
  _BYTE v22[32]; // [rsp+68h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  v20 = -2LL;
  v6 = a2;
  if ( (unsigned int)hProvider > 4 && (qword_1801CD860 & 0x10001) != 0 && (qword_1801CD868 & 0x10001) == qword_1801CD868 )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016D27D, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)v22);
  wil::ScopeExit<_lambda_381a9201d113992263cb83d5f9b0e765_>((__int64)v16);
  v18 = a1;
  v8 = std::chrono::steady_clock::now(&v21);
  if ( !std::recursive_timed_mutex::_Try_lock_until<std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>>(
          a1,
          *v8 + 60000000000LL) )
  {
    v9 = -2017128405;
    v10 = 1047LL;
    goto LABEL_22;
  }
  if ( !a3 )
  {
    v10 = 1053LL;
LABEL_21:
    v9 = -2147024809;
    goto LABEL_22;
  }
  if ( !a4 )
  {
    v10 = 1058LL;
    goto LABEL_21;
  }
  if ( (unsigned int)v6 > 2 )
  {
    v10 = 1064LL;
    goto LABEL_21;
  }
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1801CEFF0, 0LL, 0LL) )
  {
    v9 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x42E,
           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
           (const char *)0x15);
    goto LABEL_23;
  }
  v17 = *((_QWORD *)xmmword_1801CEFF0 + v6 + 1);
  if ( Microsoft::Diagnostics::CTraceSlotSafeWrapper::IsSlotOwned((Microsoft::Diagnostics::CTraceSlotSafeWrapper *)&v17) )
  {
    *(_QWORD *)&a3->Data1 = Microsoft::Diagnostics::CTraceSlotSafeWrapper::GetTraceUtcRuntimeFiletime((Microsoft::Diagnostics::CTraceSlotSafeWrapper *)&v17);
    if ( Microsoft::Diagnostics::CTraceSlotSafeWrapper::IsSlotThrottled((Microsoft::Diagnostics::CTraceSlotSafeWrapper *)&v17) )
      *(_QWORD *)&a4->Data1 = 0LL;
    else
      *(_QWORD *)&a4->Data1 = Microsoft::Diagnostics::CTraceSlotSafeWrapper::GetTraceSessionRuntimeFiletime((Microsoft::Diagnostics::CTraceSlotSafeWrapper *)&v17);
    v9 = 0;
    goto LABEL_23;
  }
  v9 = -2017128435;
  v10 = 1079LL;
LABEL_22:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
    (const char *)v9);
LABEL_23:
  std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)&v18);
  if ( v16[1] )
    lambda_6b2d4c9be4701d2e0bcbd8d86795338c_::operator()(v12, v11, v13, v14);
  return v9;
}
