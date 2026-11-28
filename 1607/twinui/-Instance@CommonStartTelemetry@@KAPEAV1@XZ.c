/*
 * XREFs of ?Instance@CommonStartTelemetry@@KAPEAV1@XZ @ 0x1803FBA30
 * Callers:
 *     ?ShowStartView@XamlLauncher@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERSHOWFLAGS@@@Z @ 0x18004EC80 (-ShowStartView@XamlLauncher@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERSHOWFLAGS@@@.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VCommonStartTelemetry@@@details@wil@@QEAA@XZ @ 0x180041E9C (--1Completer@-$static_lazy@VCommonStartTelemetry@@@details@wil@@QEAA@XZ.c)
 *     atexit @ 0x1801AB164 (atexit.c)
 */

struct CommonStartTelemetry *CommonStartTelemetry::Instance(void)
{
  _RTL_RUN_ONCE *v1; // [rsp+20h] [rbp-18h] BYREF
  int v2; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+40h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+48h] [rbp+10h] BYREF

  if ( (`CommonStartTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `CommonStartTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`CommonStartTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`CommonStartTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v2 = 0;
    Context = &qword_180787ED0;
    v1 = &`CommonStartTelemetry::Instance'::`2'::wrapper;
    qword_180787ED0 = (__int64)&CommonStartTelemetry::`vftable';
    wil::details::static_lazy<CommonStartTelemetry>::Completer::~Completer((__int64)&v1);
  }
  return (struct CommonStartTelemetry *)Context;
}
