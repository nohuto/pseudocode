/*
 * XREFs of ?UpdateTraceState@CTracer@Diagnostics@Microsoft@@QEAAJXZ @ 0x180153010
 * Callers:
 *     ?OnUpdateTraceState@CTraceSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x18000F860 (-OnUpdateTraceState@CTraceSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     wil::ScopeExit__lambda_eaa8898719780c91ac2097ceeb273729___ @ 0x180003344 (wil--ScopeExit__lambda_eaa8898719780c91ac2097ceeb273729___.c)
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1800064F8 (_TlgCreateWsz.c)
 *     ?InitializeWpr@CTracer@Diagnostics@Microsoft@@AEAAJXZ @ 0x18000EB44 (-InitializeWpr@CTracer@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     _lambda_72a3258698e085e5ed7d0aa336fc2e1e_::operator() @ 0x180151A9C (_lambda_72a3258698e085e5ed7d0aa336fc2e1e_--operator().c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CTracer::UpdateTraceState(Microsoft::Diagnostics::CTracer *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rdx
  const WCHAR *v5; // rdx
  LPCGUID v6; // r8
  LPCGUID v7; // r9
  int v9; // [rsp+38h] [rbp-9h] BYREF
  int *v10; // [rsp+40h] [rbp-1h] BYREF
  char *v11; // [rsp+48h] [rbp+7h] BYREF
  char v12; // [rsp+50h] [rbp+Fh]
  __int64 v13; // [rsp+58h] [rbp+17h]
  char pData[32]; // [rsp+60h] [rbp+1Fh] BYREF
  char v15[16]; // [rsp+80h] [rbp+3Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  v13 = -2LL;
  v9 = 0;
  v10 = &v9;
  wil::ScopeExit__lambda_eaa8898719780c91ac2097ceeb273729___((__int64)&v11, &v10);
  v2 = Microsoft::Diagnostics::CTracer::InitializeWpr(this);
  v3 = v2;
  v9 = v2;
  if ( v2 < 0 )
  {
    v4 = 392LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v4,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
      (const char *)(unsigned int)v2);
    goto LABEL_14;
  }
  if ( !*((_QWORD *)this + 10) )
    goto LABEL_14;
  if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100002uLL) )
  {
    if ( *((_QWORD *)this + 3) < 8uLL )
      v5 = (const WCHAR *)this;
    else
      v5 = *(const WCHAR **)this;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v15, v5);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801D2409, v6, v7, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 9) + 80LL))(
         *((_QWORD *)this + 9),
         *((_QWORD *)this + 10));
  v3 = v2;
  v9 = v2;
  if ( v2 < 0 )
  {
    v4 = 407LL;
    goto LABEL_12;
  }
  v3 = 0;
LABEL_14:
  if ( v12 )
  {
    v12 = 0;
    lambda_72a3258698e085e5ed7d0aa336fc2e1e_::operator()(&v11);
  }
  return v3;
}
