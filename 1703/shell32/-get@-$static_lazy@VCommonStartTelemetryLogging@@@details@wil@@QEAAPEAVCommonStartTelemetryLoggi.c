/*
 * XREFs of ?get@?$static_lazy@VCommonStartTelemetryLogging@@@details@wil@@QEAAPEAVCommonStartTelemetryLogging@@P6AXXZ@Z @ 0x1803EF318
 * Callers:
 *     ??1?$ActivityData@VCommonStartTelemetryLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCommonStartTelemetryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1803EAB38 (--1-$ActivityData@VCommonStartTelemetryLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Activ.c)
 *     ?Modify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1803EC330 (-Modify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?NotifyFailure@?$ActivityBase@VCommonStartTelemetryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x1803EC8C0 (-NotifyFailure@-$ActivityBase@VCommonStartTelemetryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorT.c)
 *     ?PinnedListModified@PinningActivity@CLauncherTelemetry@@QEAAXPEBGW4Location@LauncherTelemetry@@W4ModificationType@4@@Z @ 0x1803ECC38 (-PinnedListModified@PinningActivity@CLauncherTelemetry@@QEAAXPEBGW4Location@LauncherTelemetry@@W.c)
 *     ?PinnedListTaskbarAdded@PinningActivity@CLauncherTelemetry@@QEAAXPEBGW4Location@LauncherTelemetry@@W4ModificationType@4@0@Z @ 0x1803ECD14 (-PinnedListTaskbarAdded@PinningActivity@CLauncherTelemetry@@QEAAXPEBGW4Location@LauncherTelemetr.c)
 *     ?StartActivity@PinningActivity@CLauncherTelemetry@@QEAAXXZ @ 0x1803ED844 (-StartActivity@PinningActivity@CLauncherTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VCommonStartTelemetryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1803EDA44 (-Stop@-$ActivityBase@VCommonStartTelemetryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 *     ?StopActivity@PinningActivity@CLauncherTelemetry@@MEAAXXZ @ 0x1803EDB70 (-StopActivity@PinningActivity@CLauncherTelemetry@@MEAAXXZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x1800394B8 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     atexit @ 0x180108ABC (atexit.c)
 */

LPVOID __fastcall wil::details::static_lazy<CommonStartTelemetryLogging>::get(__int64 a1, void (__cdecl *a2)())
{
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  InitOnceBeginInitialize(&`CommonStartTelemetryLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_1805EF6A0;
    qword_1805EF6A0[0] = &HomegroupLogging::`vftable';
    qword_1805EF6B8 = (struct _TlgProvider_t *)&`CommonStartTelemetryLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_1805EF6A0, qword_1805EF6B8);
    InitOnceComplete(&`CommonStartTelemetryLogging::Instance'::`2'::wrapper, 0, qword_1805EF6A0);
  }
  return Context;
}
