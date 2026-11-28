/*
 * XREFs of ??$OOBEHealthNonCriticalMetric@AEBE_K_KAEA_KPEAG@OOBEHealthTelemetry@@SAXAEBE$$QEA_K1AEA_K$$QEAPEAG@Z @ 0x140044C5C
 * Callers:
 *     ?Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ @ 0x1400461F8 (-Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x14002B1E0 (__security_check_cookie.c)
 *     atexit @ 0x14002B53C (atexit.c)
 *     _guard_dispatch_icall_nop @ 0x14002D8E0 (_guard_dispatch_icall_nop.c)
 *     _TlgKeywordOn @ 0x14003C2F0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x14003C314 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1400443E8 (_TlgCreateWsz.c)
 *     TraceLoggingRegisterEx @ 0x14004BB38 (TraceLoggingRegisterEx.c)
 */

BOOLEAN __fastcall OOBEHealthTelemetry::OOBEHealthNonCriticalMetric<unsigned char const &,unsigned __int64,unsigned __int64,unsigned __int64 &,unsigned short *>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        const WCHAR **a5)
{
  TLG_PENABLECALLBACK v8; // rdx
  PVOID v9; // r8
  BOOLEAN result; // al
  const WCHAR *v11; // rdx
  TraceLoggingHProvider v12; // r10
  BOOL fPending; // [rsp+38h] [rbp-51h] BYREF
  LPVOID Context; // [rsp+40h] [rbp-49h] BYREF
  _BYTE pData[32]; // [rsp+48h] [rbp-41h] BYREF
  void *v16; // [rsp+68h] [rbp-21h]
  int v17; // [rsp+70h] [rbp-19h]
  int v18; // [rsp+74h] [rbp-15h]
  __int64 v19; // [rsp+78h] [rbp-11h]
  int v20; // [rsp+80h] [rbp-9h]
  int v21; // [rsp+84h] [rbp-5h]
  __int64 v22; // [rsp+88h] [rbp-1h]
  int v23; // [rsp+90h] [rbp+7h]
  int v24; // [rsp+94h] [rbp+Bh]
  __int64 v25; // [rsp+98h] [rbp+Fh]
  int v26; // [rsp+A0h] [rbp+17h]
  int v27; // [rsp+A4h] [rbp+1Bh]
  _BYTE v28[16]; // [rsp+A8h] [rbp+1Fh] BYREF

  InitOnceBeginInitialize(&`OOBEHealthLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = &qword_1400976E0;
    qword_1400976E0 = (__int64)&OOBEHealthLogging::`vftable';
    qword_1400976F8 = (TraceLoggingHProvider)&`OOBEHealthLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(lambda_08f1c82b29815a719613edbe5441fd5f_::_lambda_invoker_cdecl_);
    qword_1400976E8 = (__int64)qword_1400976F8;
    byte_1400976F0 = 1;
    TraceLoggingRegisterEx(qword_1400976F8, v8, v9);
    dword_1400976F4 = 1;
    (*(void (__fastcall **)(__int64 *))(qword_1400976E0 + 8))(&qword_1400976E0);
    InitOnceComplete(&`OOBEHealthLogging::Instance'::`2'::wrapper, 0, &qword_1400976E0);
  }
  result = (unsigned __int8)Context;
  if ( **((_DWORD **)Context + 1) > 5u )
  {
    result = TlgKeywordOn(*((TraceLoggingHProvider *)Context + 1), 0x200000000000uLL);
    if ( result )
    {
      v18 = 0;
      v21 = 0;
      v24 = 0;
      v27 = 0;
      v11 = *a5;
      v16 = &unk_140080120;
      v20 = 8;
      v23 = 8;
      v26 = 8;
      v17 = 1;
      v19 = a2;
      v22 = a3;
      v25 = a4;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v28, v11);
      return TlgWrite(v12, &unk_14007ECE0, 0LL, 0LL, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return result;
}
