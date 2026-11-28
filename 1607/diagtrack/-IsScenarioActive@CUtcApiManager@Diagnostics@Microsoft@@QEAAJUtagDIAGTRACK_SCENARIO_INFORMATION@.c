/*
 * XREFs of ?IsScenarioActive@CUtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@PEAH@Z @ 0x1800AD3CC
 * Callers:
 *     UtcApi_IsScenarioActive @ 0x180103B00 (UtcApi_IsScenarioActive.c)
 * Callees:
 *     ??$ScopeExit@V_lambda_67d86160fea58c273b3d5bbd729165bc_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_67d86160fea58c273b3d5bbd729165bc_@@@details@0@$$QEAV_lambda_67d86160fea58c273b3d5bbd729165bc_@@@Z @ 0x1800143AC (--$ScopeExit@V_lambda_67d86160fea58c273b3d5bbd729165bc_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_67d86.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180019110 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ?now@steady_clock@chrono@std@@SA?AV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@23@XZ @ 0x180081B20 (-now@steady_clock@chrono@std@@SA-AV-$time_point@Usteady_clock@chrono@std@@V-$duration@_JU-$ratio.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ??$_Try_lock_until@V?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@std@@@recursive_timed_mutex@std@@QEAA_NV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@1@@Z @ 0x1800AA6D0 (--$_Try_lock_until@V-$time_point@Usteady_clock@chrono@std@@V-$duration@_JU-$ratio@$00$0DLJKMKAA@.c)
 *     ??1?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ @ 0x1800AAAAC (--1-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ.c)
 *     _lambda_3e1a9fe3cd0c06b6c08122d65916e818_::operator() @ 0x1800AAE38 (_lambda_3e1a9fe3cd0c06b6c08122d65916e818_--operator().c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CUtcApiManager::IsScenarioActive(
        char *a1,
        __int64 a2,
        const GUID *a3,
        const GUID *a4)
{
  _DWORD *v6; // r8
  _QWORD *v7; // rax
  unsigned int v8; // ebx
  GUID *v10; // [rsp+38h] [rbp-49h] BYREF
  __int128 v11; // [rsp+40h] [rbp-41h] BYREF
  char *v12; // [rsp+50h] [rbp-31h] BYREF
  _QWORD v14[2]; // [rsp+60h] [rbp-21h] BYREF
  char v15; // [rsp+70h] [rbp-11h]
  __int64 v16; // [rsp+78h] [rbp-9h]
  __int64 v17; // [rsp+80h] [rbp-1h] BYREF
  _BYTE v18[32]; // [rsp+88h] [rbp+7h] BYREF
  __int64 v19; // [rsp+A8h] [rbp+27h]
  __int64 v20; // [rsp+B0h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  v16 = -2LL;
  v10 = (GUID *)a3;
  if ( (unsigned int)hProvider > 4 && (qword_1801CD860 & 0x10001) != 0 && (qword_1801CD868 & 0x10001) == qword_1801CD868 )
  {
    v19 = a2;
    v20 = 16LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016D6DB, a3, a4, 3u, (EVENT_DATA_DESCRIPTOR *)v18);
  }
  *(_QWORD *)&v11 = a2;
  *((_QWORD *)&v11 + 1) = &v10;
  wil::ScopeExit<_lambda_67d86160fea58c273b3d5bbd729165bc_>((__int64)v14, &v11);
  *v6 = 0;
  v12 = a1;
  v7 = std::chrono::steady_clock::now(&v17);
  if ( std::recursive_timed_mutex::_Try_lock_until<std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>>(
         a1,
         *v7 + 60000000000LL) )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_1801CEFA8, 0LL, 0LL) )
    {
      if ( !(*(unsigned __int8 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)qword_1801CEFA8 + 65) + 64LL))(
              *((_QWORD *)qword_1801CEFA8 + 65),
              a2) )
        v10->Data1 = 1;
      v8 = 0;
    }
    else
    {
      v8 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0xA1,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
             (const char *)0x15);
    }
  }
  else
  {
    v8 = -2017128405;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9B,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x87C5102BLL);
  }
  std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)&v12);
  if ( v15 )
  {
    v15 = 0;
    lambda_3e1a9fe3cd0c06b6c08122d65916e818_::operator()(v14);
  }
  return v8;
}
