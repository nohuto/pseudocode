/*
 * XREFs of ?IsEscalationRunning@CUtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@PEAH@Z @ 0x1800AD220
 * Callers:
 *     UtcApi_IsEscalationRunning @ 0x180103A70 (UtcApi_IsEscalationRunning.c)
 * Callees:
 *     ??$ScopeExit@V_lambda_67d86160fea58c273b3d5bbd729165bc_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_67d86160fea58c273b3d5bbd729165bc_@@@details@0@$$QEAV_lambda_67d86160fea58c273b3d5bbd729165bc_@@@Z @ 0x1800143AC (--$ScopeExit@V_lambda_67d86160fea58c273b3d5bbd729165bc_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_67d86.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180019110 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?now@steady_clock@chrono@std@@SA?AV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@23@XZ @ 0x180081B20 (-now@steady_clock@chrono@std@@SA-AV-$time_point@Usteady_clock@chrono@std@@V-$duration@_JU-$ratio.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ??$_Try_lock_until@V?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@std@@@recursive_timed_mutex@std@@QEAA_NV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@1@@Z @ 0x1800AA6D0 (--$_Try_lock_until@V-$time_point@Usteady_clock@chrono@std@@V-$duration@_JU-$ratio@$00$0DLJKMKAA@.c)
 *     ??1?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ @ 0x1800AAAAC (--1-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ.c)
 *     _lambda_67d86160fea58c273b3d5bbd729165bc_::operator() @ 0x1800AAF88 (_lambda_67d86160fea58c273b3d5bbd729165bc_--operator().c)
 *     ?IsEscalationInProgress@CEscalationEngine@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z @ 0x1800CB568 (-IsEscalationInProgress@CEscalationEngine@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CUtcApiManager::IsEscalationRunning(
        char *a1,
        const struct _GUID *a2,
        const GUID *a3,
        const GUID *a4)
{
  _DWORD *v6; // r8
  _QWORD *v7; // rax
  unsigned int v8; // ebx
  bool IsEscalationInProgress; // al
  GUID *v11; // [rsp+38h] [rbp-39h] BYREF
  __int128 v12; // [rsp+40h] [rbp-31h] BYREF
  char *v13; // [rsp+50h] [rbp-21h] BYREF
  _QWORD v15[2]; // [rsp+60h] [rbp-11h] BYREF
  char v16; // [rsp+70h] [rbp-1h]
  __int64 v17; // [rsp+78h] [rbp+7h]
  __int64 v18; // [rsp+80h] [rbp+Fh] BYREF
  _BYTE pData[32]; // [rsp+88h] [rbp+17h] BYREF
  const struct _GUID *v20; // [rsp+A8h] [rbp+37h]
  __int64 v21; // [rsp+B0h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v17 = -2LL;
  v11 = (GUID *)a3;
  if ( (unsigned int)hProvider > 4 && (qword_1801CD860 & 0x10001) != 0 && (qword_1801CD868 & 0x10001) == qword_1801CD868 )
  {
    v20 = a2;
    v21 = 16LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016D552, a3, a4, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  *(_QWORD *)&v12 = a2;
  *((_QWORD *)&v12 + 1) = &v11;
  wil::ScopeExit<_lambda_67d86160fea58c273b3d5bbd729165bc_>((__int64)v15, &v12);
  *v6 = 0;
  v13 = a1;
  v7 = std::chrono::steady_clock::now(&v18);
  if ( std::recursive_timed_mutex::_Try_lock_until<std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>>(
         a1,
         *v7 + 60000000000LL) )
  {
    if ( _InterlockedCompareExchange64((_QWORD *)&xmmword_1801CEFE0 + 1, 0LL, 0LL) )
    {
      IsEscalationInProgress = Microsoft::Diagnostics::CEscalationEngine::IsEscalationInProgress(
                                 *((Microsoft::Diagnostics::CEscalationEngine **)&xmmword_1801CEFE0 + 1),
                                 a2);
      v11->Data1 = IsEscalationInProgress;
      v8 = 0;
    }
    else
    {
      v8 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x1F0,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
             (const char *)0x15);
    }
  }
  else
  {
    v8 = -2017128405;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1EA,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x87C5102BLL);
  }
  std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)&v13);
  if ( v16 )
  {
    v16 = 0;
    lambda_67d86160fea58c273b3d5bbd729165bc_::operator()(v15);
  }
  return v8;
}
