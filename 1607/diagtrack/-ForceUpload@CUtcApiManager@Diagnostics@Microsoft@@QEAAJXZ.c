/*
 * XREFs of ?ForceUpload@CUtcApiManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800AC658
 * Callers:
 *     UtcApi_ForceUpload @ 0x180103830 (UtcApi_ForceUpload.c)
 * Callees:
 *     ?handle_wait@wil@@YA_NPEAXK@Z @ 0x18000FA08 (-handle_wait@wil@@YA_NPEAXK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180019110 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180044608 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ??$ScopeExit@V_lambda_381a9201d113992263cb83d5f9b0e765_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_381a9201d113992263cb83d5f9b0e765_@@@details@0@$$QEAV_lambda_381a9201d113992263cb83d5f9b0e765_@@@Z @ 0x180052C0C (--$ScopeExit@V_lambda_381a9201d113992263cb83d5f9b0e765_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_381a9.c)
 *     ?now@steady_clock@chrono@std@@SA?AV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@23@XZ @ 0x180081B20 (-now@steady_clock@chrono@std@@SA-AV-$time_point@Usteady_clock@chrono@std@@V-$duration@_JU-$ratio.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ??$_Try_lock_until@V?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@std@@@recursive_timed_mutex@std@@QEAA_NV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@1@@Z @ 0x1800AA6D0 (--$_Try_lock_until@V-$time_point@Usteady_clock@chrono@std@@V-$duration@_JU-$ratio@$00$0DLJKMKAA@.c)
 *     ??1?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ @ 0x1800AAAAC (--1-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ.c)
 *     _lambda_106733dd60a1d38296c9ccdc22daabfe_::operator() @ 0x1800AAB0C (_lambda_106733dd60a1d38296c9ccdc22daabfe_--operator().c)
 *     ?ResetEvent@details@wil@@YAXPEAX@Z @ 0x1800ADC60 (-ResetEvent@details@wil@@YAXPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CUtcApiManager::ForceUpload(
        _Mtx_t this,
        __int64 a2,
        const GUID *a3,
        const GUID *a4)
{
  _QWORD *v5; // rax
  void *v6; // rdx
  unsigned int v7; // ebx
  __int64 v8; // rdx
  void *v9; // rdx
  void *v10; // rdx
  _FILETIME v11; // rdi
  const GUID *v12; // r8
  const GUID *v13; // r9
  __int64 v14; // rdx
  __int64 v15; // rcx
  const GUID *v16; // r8
  const GUID *v17; // r9
  _BYTE v19[8]; // [rsp+38h] [rbp-59h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp-51h] BYREF
  _FILETIME v21; // [rsp+48h] [rbp-49h] BYREF
  __int64 v22; // [rsp+50h] [rbp-41h] BYREF
  _Mtx_t v23; // [rsp+58h] [rbp-39h] BYREF
  __int64 v25; // [rsp+68h] [rbp-29h]
  __int64 v26; // [rsp+70h] [rbp-21h] BYREF
  _BYTE v27[32]; // [rsp+78h] [rbp-19h] BYREF
  __int64 *v28; // [rsp+98h] [rbp+7h]
  __int64 v29; // [rsp+A0h] [rbp+Fh]
  _BYTE pData[32]; // [rsp+A8h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  v25 = -2LL;
  if ( (unsigned int)hProvider > 4 && (qword_1801CD860 & 0x10001) != 0 && (qword_1801CD868 & 0x10001) == qword_1801CD868 )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016D1CD, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  wil::ScopeExit<_lambda_381a9201d113992263cb83d5f9b0e765_>((__int64)v19);
  v23 = this;
  v5 = std::chrono::steady_clock::now(&v26);
  if ( !std::recursive_timed_mutex::_Try_lock_until<std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>>(
          (char *)this,
          *v5 + 60000000000LL) )
  {
    v7 = -2017128405;
    v8 = 1222LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)v7);
    goto LABEL_20;
  }
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1801CF000 + 1, 0LL, 0LL) )
  {
    v7 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x4CC,
           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
           (const char *)0x15);
    goto LABEL_20;
  }
  *((_DWORD *)this + 106) = -2017128408;
  wil::details::ResetEvent(*((wil::details **)this + 51), v6);
  wil::details::ResetEvent(*((wil::details **)this + 52), v9);
  wil::details::SetEvent(*((wil::details **)*(&xmmword_1801CF000 + 1) + 5), v10);
  if ( !(unsigned __int8)wil::handle_wait(*((wil **)this + 51), (void *)0x1D4C0) )
  {
    v8 = 1250LL;
    goto LABEL_18;
  }
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v11 = SystemTimeAsFileTime;
  if ( !(unsigned __int8)wil::handle_wait(*((wil **)this + 52), (void *)0x493E0) )
  {
    v8 = 1261LL;
LABEL_18:
    v7 = -2017128407;
    goto LABEL_19;
  }
  GetSystemTimeAsFileTime(&v21);
  if ( (unsigned int)hProvider > 4 && (qword_1801CD860 & 0x10001) != 0 && (qword_1801CD868 & 0x10001) == qword_1801CD868 )
  {
    v22 = *(_QWORD *)&v21 - *(_QWORD *)&v11;
    v28 = &v22;
    v29 = 8LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016D189, v12, v13, 3u, (EVENT_DATA_DESCRIPTOR *)v27);
  }
  v7 = *((_DWORD *)this + 106);
LABEL_20:
  std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)&v23);
  if ( v19[1] )
    lambda_106733dd60a1d38296c9ccdc22daabfe_::operator()(v15, v14, v16, v17);
  return v7;
}
