/*
 * XREFs of ?get@?$static_lazy@VFileExplorerPerf@@@details@wil@@QEAAPEAVFileExplorerPerf@@P6AXXZ@Z @ 0x18007F5B4
 * Callers:
 *     ??1?$ActivityData@VFileExplorerPerf@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFileExplorerPerf@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18007F0F4 (--1-$ActivityData@VFileExplorerPerf@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@VFi.c)
 *     ?ReportStopActivity@?$ActivityBase@VFileExplorerPerf@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z @ 0x18007F160 (-ReportStopActivity@-$ActivityBase@VFileExplorerPerf@@$00$0A@$04U_TlgReflectorTag_Param0IsProvid.c)
 *     ?Stop@?$ActivityBase@VFileExplorerPerf@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18007F278 (-Stop@-$ActivityBase@VFileExplorerPerf@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@.c)
 *     ?zInternalStart@?$ActivityBase@VFileExplorerPerf@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18007F30C (-zInternalStart@-$ActivityBase@VFileExplorerPerf@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?StopActivity@CommandHandlerInvokePerf@FileExplorerPerf@@MEAAXXZ @ 0x18007F3C0 (-StopActivity@CommandHandlerInvokePerf@FileExplorerPerf@@MEAAXXZ.c)
 *     ?StartActivity@CommandHandlerInvokePerf@FileExplorerPerf@@QEAAXXZ @ 0x18007F4D4 (-StartActivity@CommandHandlerInvokePerf@FileExplorerPerf@@QEAAXXZ.c)
 *     ?NotifyFailure@?$ActivityBase@VFileExplorerPerf@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x180101B70 (-NotifyFailure@-$ActivityBase@VFileExplorerPerf@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ?StartActivity@ActionSourcePerf@FileExplorerPerf@@QEAAXXZ @ 0x1801C9560 (-StartActivity@ActionSourcePerf@FileExplorerPerf@@QEAAXXZ.c)
 *     ?StopActivity@ActionSourcePerf@FileExplorerPerf@@MEAAXXZ @ 0x1801C99E0 (-StopActivity@ActionSourcePerf@FileExplorerPerf@@MEAAXXZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x1800AD500 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     atexit @ 0x180104160 (atexit.c)
 */

LPVOID __fastcall wil::details::static_lazy<FileExplorerPerf>::get(__int64 a1, void (__cdecl *a2)())
{
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  InitOnceBeginInitialize(&`FileExplorerPerf::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = &qword_1805F1568;
    qword_1805F1568 = &HomegroupLogging::`vftable';
    qword_1805F1580 = (struct _TlgProvider_t *)&`FileExplorerPerf::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)&qword_1805F1568, qword_1805F1580);
    InitOnceComplete(&`FileExplorerPerf::Instance'::`2'::wrapper, 0, &qword_1805F1568);
  }
  return Context;
}
