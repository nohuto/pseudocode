/*
 * XREFs of ?Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z @ 0x180068400
 * Callers:
 *     _lambda_760e686ed08d07ed8657d83ca07db934_::operator() @ 0x180007934 (_lambda_760e686ed08d07ed8657d83ca07db934_--operator().c)
 *     OpenStateExplicitForUserSidString @ 0x1800680D0 (OpenStateExplicitForUserSidString.c)
 *     ?Create@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z @ 0x1800681D4 (-Create@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z.c)
 * Callees:
 *     ??_GStateSpace@@QEAAPEAXI@Z @ 0x18004FFE8 (--_GStateSpace@@QEAAPEAXI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053560 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     InitOnceBeginInitialize @ 0x180053B80 (InitOnceBeginInitialize.c)
 *     _TlgWrite @ 0x1800685B0 (_TlgWrite.c)
 *     TraceLoggingRegisterEx @ 0x18006BB00 (TraceLoggingRegisterEx.c)
 *     _TlgCreateWsz @ 0x18006C470 (_TlgCreateWsz.c)
 *     atexit @ 0x18006E700 (atexit.c)
 *     InitOnceComplete @ 0x1800742A0 (InitOnceComplete.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     _lambda_7db5fce07bf941abd8aba27638a58f01_::operator() @ 0x18008696C (_lambda_7db5fce07bf941abd8aba27638a58f01_--operator().c)
 *     _guard_dispatch_icall_nop @ 0x180087DC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall StateSpace::Create(const unsigned __int16 *a1, const unsigned __int16 *a2, struct StateSpace **a3)
{
  int v3; // ebx
  TraceLoggingHProvider v5; // r10
  TLG_PENABLECALLBACK v6; // rdx
  PVOID v7; // r8
  int v8; // [rsp+38h] [rbp-19h] BYREF
  BOOL fPending; // [rsp+3Ch] [rbp-15h] BYREF
  LPVOID Context; // [rsp+40h] [rbp-11h] BYREF
  LPCWSTR pwsz; // [rsp+48h] [rbp-9h] BYREF
  PVOID P; // [rsp+50h] [rbp-1h] BYREF
  _QWORD v13[4]; // [rsp+58h] [rbp+7h] BYREF
  _BYTE v14[16]; // [rsp+78h] [rbp+27h] BYREF
  int *v15; // [rsp+88h] [rbp+37h]
  int v16; // [rsp+90h] [rbp+3Fh]
  int v17; // [rsp+94h] [rbp+43h]
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]
  const unsigned __int16 *v19; // [rsp+B8h] [rbp+67h] BYREF
  struct StateSpace **v20; // [rsp+C8h] [rbp+77h] BYREF

  v20 = a3;
  v19 = a1;
  P = 0LL;
  v13[0] = &pwsz;
  pwsz = a2;
  v13[1] = &P;
  v13[2] = &v19;
  v13[3] = &v20;
  v8 = lambda_7db5fce07bf941abd8aba27638a58f01_::operator()(v13);
  v3 = v8;
  if ( v8 < 0 )
  {
    InitOnceBeginInitialize(&`StateManagerTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
    if ( fPending )
    {
      Context = &qword_180233BC0;
      qword_180233BC0 = (__int64)&StateManagerTelemetry::`vftable';
      qword_180233BD8 = (TraceLoggingHProvider)&`StateManagerTelemetry::StaticHandle::StaticHandle'::`2'::__hInner;
      atexit(lambda_5dce0da71e288338b5fb44c2606543f3_::_lambda_invoker_cdecl_);
      qword_180233BC8 = (__int64)qword_180233BD8;
      byte_180233BD0 = 1;
      TraceLoggingRegisterEx(qword_180233BD8, v6, v7);
      dword_180233BD4 = 1;
      (*(void (__fastcall **)(__int64 *))(qword_180233BC0 + 8))(&qword_180233BC0);
      InitOnceComplete(&`StateManagerTelemetry::Instance'::`2'::wrapper, 0, &qword_180233BC0);
    }
    if ( **((_DWORD **)Context + 1) > 5u )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v14, pwsz);
      v17 = 0;
      v15 = &v8;
      v16 = 4;
      TlgWrite(v5, &unk_18020075E, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)v13);
    }
    if ( P )
      StateSpace::`scalar deleting destructor'((StateSpace *)P);
    v3 = v8;
  }
  if ( v3 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x147,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)v3);
  return (unsigned int)v3;
}
