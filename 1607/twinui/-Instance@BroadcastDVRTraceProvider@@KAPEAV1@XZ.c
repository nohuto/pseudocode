/*
 * XREFs of ?Instance@BroadcastDVRTraceProvider@@KAPEAV1@XZ @ 0x1801A21DC
 * Callers:
 *     ?LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJXZ @ 0x180155260 (-LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJXZ.c)
 *     ??1?$ScopeExitFn@V_lambda_f70ad31d0fc547cb823f15dfe28c5241_@@@details@wil@@QEAA@XZ @ 0x1802756F8 (--1-$ScopeExitFn@V_lambda_f70ad31d0fc547cb823f15dfe28c5241_@@@details@wil@@QEAA@XZ.c)
 *     ?GameExit@BroadcastDVRTraceProvider@@SAXXZ @ 0x1802F43B8 (-GameExit@BroadcastDVRTraceProvider@@SAXXZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18012C214 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     atexit @ 0x1801AB164 (atexit.c)
 */

struct BroadcastDVRTraceProvider *BroadcastDVRTraceProvider::Instance(void)
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (`BroadcastDVRTraceProvider::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `BroadcastDVRTraceProvider::Instance'::`2'::`local static guard' |= 1u;
    atexit(`BroadcastDVRTraceProvider::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`BroadcastDVRTraceProvider::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_180786F18;
    qword_180786F18[0] = &BroadcastDVRTraceProvider::`vftable';
    qword_180786F30 = (__int64)&`BroadcastDVRTraceProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_180786F18,
      (const struct _TlgProvider_t *const)&`BroadcastDVRTraceProvider::StaticHandle::StaticHandle'::`2'::__hInner);
    InitOnceComplete(&`BroadcastDVRTraceProvider::Instance'::`2'::wrapper, 0, qword_180786F18);
  }
  return (struct BroadcastDVRTraceProvider *)Context;
}
