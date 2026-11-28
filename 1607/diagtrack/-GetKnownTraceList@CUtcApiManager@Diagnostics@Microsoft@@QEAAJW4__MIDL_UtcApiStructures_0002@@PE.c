/*
 * XREFs of ?GetKnownTraceList@CUtcApiManager@Diagnostics@Microsoft@@QEAAJW4__MIDL_UtcApiStructures_0002@@PEAPEAUtagDIAGTRACK_TRACE_INFORMATION@@PEAK@Z @ 0x1800ACCD8
 * Callers:
 *     UtcApi_GetKnownTraceList @ 0x1801039E0 (UtcApi_GetKnownTraceList.c)
 * Callees:
 *     ??1?$vector@V?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x18000326C (--1-$vector@V-$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_ptr@V.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180019110 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180052394 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$ScopeExit@V_lambda_381a9201d113992263cb83d5f9b0e765_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_381a9201d113992263cb83d5f9b0e765_@@@details@0@$$QEAV_lambda_381a9201d113992263cb83d5f9b0e765_@@@Z @ 0x180052C0C (--$ScopeExit@V_lambda_381a9201d113992263cb83d5f9b0e765_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_381a9.c)
 *     ?now@steady_clock@chrono@std@@SA?AV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@23@XZ @ 0x180081B20 (-now@steady_clock@chrono@std@@SA-AV-$time_point@Usteady_clock@chrono@std@@V-$duration@_JU-$ratio.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ??$_Try_lock_until@V?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@std@@@recursive_timed_mutex@std@@QEAA_NV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@1@@Z @ 0x1800AA6D0 (--$_Try_lock_until@V-$time_point@Usteady_clock@chrono@std@@V-$duration@_JU-$ratio@$00$0DLJKMKAA@.c)
 *     ??1?$ScopeExitFn@V_lambda_b24ace93b7b76e932786bb1c8736db2a_@@@details@wil@@QEAA@XZ @ 0x1800AAA20 (--1-$ScopeExitFn@V_lambda_b24ace93b7b76e932786bb1c8736db2a_@@@details@wil@@QEAA@XZ.c)
 *     ??1?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ @ 0x1800AAAAC (--1-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ.c)
 *     ?GetReadOnlyTraceInfo@CTraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AV?$vector@V?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x1800F0720 (-GetReadOnlyTraceInfo@CTraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA-AV-$vector@V-$shared_ptr.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CUtcApiManager::GetKnownTraceList(
        char *a1,
        unsigned int a2,
        GUID *a3,
        GUID *a4)
{
  __int64 v6; // r14
  _QWORD *v8; // rax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  unsigned __int64 v11; // rax
  __int64 v12; // rdx
  void *v13; // rax
  unsigned int v14; // r10d
  char *v15; // rax
  char *v16; // rcx
  __int64 v17; // r9
  char v19[8]; // [rsp+38h] [rbp-29h] BYREF
  __int64 v20; // [rsp+40h] [rbp-21h] BYREF
  char *v21; // [rsp+48h] [rbp-19h] BYREF
  char *v22; // [rsp+50h] [rbp-11h]
  char *v23; // [rsp+60h] [rbp-1h] BYREF
  char v24; // [rsp+68h] [rbp+7h]
  __int64 v25; // [rsp+70h] [rbp+Fh]
  __int64 v26; // [rsp+78h] [rbp+17h] BYREF
  char pData[32]; // [rsp+80h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v25 = -2LL;
  v6 = a2;
  if ( (unsigned int)hProvider > 4 && (qword_1801CD860 & 0x10001) != 0 && (qword_1801CD868 & 0x10001) == qword_1801CD868 )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016D24E, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  wil::ScopeExit<_lambda_381a9201d113992263cb83d5f9b0e765_>((__int64)v19);
  v23 = a1;
  v8 = std::chrono::steady_clock::now(&v26);
  v24 = std::recursive_timed_mutex::_Try_lock_until<std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>>(
          a1,
          *v8 + 60000000000LL);
  v9 = 0;
  if ( !v24 )
  {
    v9 = -2017128405;
    v10 = 1129LL;
LABEL_24:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)v9);
    goto LABEL_25;
  }
  if ( !a3 || !a4 )
  {
    v10 = 1135LL;
    goto LABEL_23;
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1801CEFF0, 0LL, 0LL) )
  {
    if ( (unsigned int)v6 <= 2 )
    {
      v20 = *((_QWORD *)xmmword_1801CEFF0 + v6 + 1);
      Microsoft::Diagnostics::CTraceSlotSafeWrapper::GetReadOnlyTraceInfo(&v20, &v21);
      v11 = (v22 - v21) >> 4;
      if ( v11 <= 0xFFFFFFFF )
      {
        a4->Data1 = v11;
        v13 = operator new[](48LL * (unsigned int)v11, (const struct std::nothrow_t *)&std::nothrow);
        *(_QWORD *)&a3->Data1 = v13;
        if ( v13 )
        {
          v14 = 0;
          v15 = v21;
          v16 = v22;
          while ( v15 != v16 )
          {
            v17 = 6LL * v14;
            *(_QWORD *)(*(_QWORD *)&a3->Data1 + 8 * v17 + 16) = *(_QWORD *)(*(_QWORD *)v15 + 16LL);
            *(_OWORD *)(*(_QWORD *)&a3->Data1 + 8 * v17) = *(_OWORD *)*(_QWORD *)v15;
            *(_QWORD *)(*(_QWORD *)&a3->Data1 + 8 * v17 + 32) = *(_QWORD *)(*(_QWORD *)v15 + 32LL);
            *(_DWORD *)(*(_QWORD *)&a3->Data1 + 8 * v17 + 28) = *(unsigned __int8 *)(*(_QWORD *)v15 + 25LL);
            *(_DWORD *)(*(_QWORD *)&a3->Data1 + 8 * v17 + 24) = *(unsigned __int8 *)(*(_QWORD *)v15 + 24LL);
            *(_DWORD *)(*(_QWORD *)&a3->Data1 + 8 * v17 + 40) = *(_DWORD *)(*(_QWORD *)v15 + 40LL);
            ++v14;
            v15 += 16;
          }
          goto LABEL_20;
        }
        v9 = -2147024882;
        v12 = 1170LL;
      }
      else
      {
        v9 = -2147024809;
        v12 = 1160LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)v9);
LABEL_20:
      std::vector<std::shared_ptr<Microsoft::Diagnostics::CETWTrigger>>::~vector<std::shared_ptr<Microsoft::Diagnostics::CETWTrigger>>((__int64)&v21);
      goto LABEL_25;
    }
    v10 = 1147LL;
LABEL_23:
    v9 = -2147024809;
    goto LABEL_24;
  }
  v9 = wil::details::in1diag3::Return_Win32(
         retaddr,
         (void *)0x475,
         (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
         (const char *)0x15);
LABEL_25:
  std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)&v23);
  wil::details::ScopeExitFn<_lambda_b24ace93b7b76e932786bb1c8736db2a_>::~ScopeExitFn<_lambda_b24ace93b7b76e932786bb1c8736db2a_>((__int64)v19);
  return v9;
}
