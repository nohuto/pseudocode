/*
 * XREFs of ?get@?$static_lazy@VHandlersBaseTraceLogging@@@details@wil@@QEAAPEAVHandlersBaseTraceLogging@@P6AXXZ@Z @ 0x180154634
 * Callers:
 *     ??1?$ActivityData@VHandlersBaseTraceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18014EFCC (--1-$ActivityData@VHandlersBaseTraceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Activity.c)
 *     ?NotifyFailure@?$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x180152060 (-NotifyFailure@-$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_.c)
 *     ?StartActivity@LaunchCplByExecutableActivity@HandlersBaseTelemetry@@QEAAXPEBG0@Z @ 0x180153428 (-StartActivity@LaunchCplByExecutableActivity@HandlersBaseTelemetry@@QEAAXPEBG0@Z.c)
 *     ?Stop@?$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801535F8 (-Stop@-$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 *     ?StopActivity@LaunchCplByExecutableActivity@HandlersBaseTelemetry@@MEAAXXZ @ 0x180153E40 (-StopActivity@LaunchCplByExecutableActivity@HandlersBaseTelemetry@@MEAAXXZ.c)
 *     ?zInternalStart@?$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1801547E4 (-zInternalStart@-$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag.c)
 *     ?StartActivity@LaunchCplByNameActivity@HandlersBaseTelemetry@@QEAAXPEBG0@Z @ 0x1801AC928 (-StartActivity@LaunchCplByNameActivity@HandlersBaseTelemetry@@QEAAXPEBG0@Z.c)
 *     ?StopActivity@LaunchCplByNameActivity@HandlersBaseTelemetry@@MEAAXXZ @ 0x1801ACA30 (-StopActivity@LaunchCplByNameActivity@HandlersBaseTelemetry@@MEAAXXZ.c)
 * Callees:
 *     atexit @ 0x180015E28 (atexit.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18006F2C8 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 */

LPVOID __fastcall wil::details::static_lazy<HandlersBaseTraceLogging>::get(__int64 a1, void (__cdecl *a2)())
{
  void *v3; // r8
  __int64 fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+40h] [rbp+18h] BYREF

  fPending = a1;
  InitOnceBeginInitialize(&`HandlersBaseTraceLogging::Instance'::`2'::wrapper, 0, (PBOOL)&fPending, &Context);
  if ( (_DWORD)fPending )
  {
    Context = qword_1803C0A40;
    qword_1803C0A40[0] = &CreativeFramework::Logging::ShellPlacementLogging::`vftable';
    qword_1803C0A58 = (struct _TlgProvider_t *)&`HandlersBaseTraceLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_1803C0A40, qword_1803C0A58, v3);
    InitOnceComplete(&`HandlersBaseTraceLogging::Instance'::`2'::wrapper, 0, qword_1803C0A40);
  }
  return Context;
}
