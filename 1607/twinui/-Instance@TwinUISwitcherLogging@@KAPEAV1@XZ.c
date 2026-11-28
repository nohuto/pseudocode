/*
 * XREFs of ?Instance@TwinUISwitcherLogging@@KAPEAV1@XZ @ 0x180401104
 * Callers:
 *     ?_ExecuteShutdownCommand@CLauncherTipContextMenu@@AEAAXHPEBUtagRECT@@@Z @ 0x180403E48 (-_ExecuteShutdownCommand@CLauncherTipContextMenu@@AEAAXHPEBUtagRECT@@@Z.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18012C214 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     atexit @ 0x1801AB164 (atexit.c)
 */

struct TwinUISwitcherLogging *TwinUISwitcherLogging::Instance(void)
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (`TwinUISwitcherLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `TwinUISwitcherLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`TwinUISwitcherLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`TwinUISwitcherLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_180788318;
    qword_180788318[0] = &TwinUISwitcherLogging::`vftable';
    qword_180788330 = (__int64)&`TwinUISwitcherLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_180788318,
      (const struct _TlgProvider_t *const)&`TwinUISwitcherLogging::StaticHandle::StaticHandle'::`2'::__hInner);
    InitOnceComplete(&`TwinUISwitcherLogging::Instance'::`2'::wrapper, 0, qword_180788318);
  }
  return (struct TwinUISwitcherLogging *)Context;
}
