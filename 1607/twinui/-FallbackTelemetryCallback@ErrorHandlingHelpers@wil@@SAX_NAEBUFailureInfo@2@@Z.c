/*
 * XREFs of ?FallbackTelemetryCallback@ErrorHandlingHelpers@wil@@SAX_NAEBUFailureInfo@2@@Z @ 0x1800867C0
 * Callers:
 *     ?GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z @ 0x180086620 (-GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z.c)
 * Callees:
 *     ?OnErrorReported@TraceLoggingProvider@wil@@MEAAX_NAEBUFailureInfo@2@@Z @ 0x18012C1D0 (-OnErrorReported@TraceLoggingProvider@wil@@MEAAX_NAEBUFailureInfo@2@@Z.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18012C214 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     atexit @ 0x1801AB164 (atexit.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::ErrorHandlingHelpers::FallbackTelemetryCallback(bool a1, const struct wil::FailureInfo *a2)
{
  void (*v4)(wil::TraceLoggingProvider *__hidden, bool, const struct wil::FailureInfo *); // rax
  void (*v5)(wil::TraceLoggingProvider *__hidden, bool, const struct wil::FailureInfo *); // rdx
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (`wil::ErrorHandlingHelpers::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `wil::ErrorHandlingHelpers::Instance'::`2'::`local static guard' |= 1u;
    atexit(`wil::ErrorHandlingHelpers::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`wil::ErrorHandlingHelpers::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_180786A10;
    qword_180786A10[0] = &wil::ErrorHandlingHelpers::`vftable';
    qword_180786A28 = (__int64)&`wil::ErrorHandlingHelpers::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_180786A10,
      (const struct _TlgProvider_t *const)&`wil::ErrorHandlingHelpers::StaticHandle::StaticHandle'::`2'::__hInner);
    InitOnceComplete(&`wil::ErrorHandlingHelpers::Instance'::`2'::wrapper, 0, qword_180786A10);
  }
  v5 = wil::TraceLoggingProvider::OnErrorReported;
  v4 = *(void (**)(wil::TraceLoggingProvider *__hidden, bool, const struct wil::FailureInfo *))(*(_QWORD *)Context + 16LL);
  LOBYTE(v5) = a1;
  if ( v4 == wil::TraceLoggingProvider::OnErrorReported )
    wil::TraceLoggingProvider::OnErrorReported((wil::TraceLoggingProvider *)Context, a1, a2);
  else
    ((void (__fastcall *)(LPVOID, void (*)(wil::TraceLoggingProvider *__hidden, bool, const struct wil::FailureInfo *), const struct wil::FailureInfo *))v4)(
      Context,
      v5,
      a2);
}
