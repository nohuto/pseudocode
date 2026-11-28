/*
 * XREFs of ?Create@CAppManagerTelemetry@@IEAAXXZ @ 0x1802AAC7C
 * Callers:
 *     ?Instance@IamTraceLogging@@KAPEAV1@XZ @ 0x18028F828 (-Instance@IamTraceLogging@@KAPEAV1@XZ.c)
 *     ?_LogVisibilityTelemetry@CTaskWindow@@AEAAX_N@Z @ 0x1802AB2F0 (-_LogVisibilityTelemetry@CTaskWindow@@AEAAX_N@Z.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18012C214 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     atexit @ 0x1801AB164 (atexit.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CAppManagerTelemetry::Create(CAppManagerTelemetry *this)
{
  __int64 v2; // rax
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (`CAppManagerLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `CAppManagerLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`CAppManagerLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`CAppManagerLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_180786D90;
    qword_180786D90[0] = &CAppManagerLogging::`vftable';
    qword_180786DA8 = (__int64)&`CAppManagerLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_180786D90,
      (const struct _TlgProvider_t *const)&`CAppManagerLogging::StaticHandle::StaticHandle'::`2'::__hInner);
    InitOnceComplete(&`CAppManagerLogging::Instance'::`2'::wrapper, 0, qword_180786D90);
  }
  v2 = *(_QWORD *)this;
  *((_QWORD *)this + 1) = *((_QWORD *)Context + 1);
  *((_BYTE *)this + 16) = 0;
  *((_DWORD *)this + 5) = 1;
  (*(void (__fastcall **)(CAppManagerTelemetry *))(v2 + 8))(this);
}
