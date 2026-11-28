/*
 * XREFs of ?Instance@CommonStartTelemetryLogging@@KAPEAV1@XZ @ 0x180478F64
 * Callers:
 *     ??1?$ActivityData@VCommonStartTelemetryLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCommonStartTelemetryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180478200 (--1-$ActivityData@VCommonStartTelemetryLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Activ.c)
 *     ?Modify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180479430 (-Modify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?NotifyFailure@?$ActivityBase@VCommonStartTelemetryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x1804799D0 (-NotifyFailure@-$ActivityBase@VCommonStartTelemetryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorT.c)
 *     ?PinnedListModified@PinningActivity@CLauncherTelemetry@@QEAAXPEBGW4Location@LauncherTelemetry@@W4ModificationType@4@@Z @ 0x180479D44 (-PinnedListModified@PinningActivity@CLauncherTelemetry@@QEAAXPEBGW4Location@LauncherTelemetry@@W.c)
 *     ?PinnedListTaskbarAdded@PinningActivity@CLauncherTelemetry@@QEAAXPEBGW4Location@LauncherTelemetry@@W4ModificationType@4@0@Z @ 0x180479E20 (-PinnedListTaskbarAdded@PinningActivity@CLauncherTelemetry@@QEAAXPEBGW4Location@LauncherTelemetr.c)
 *     ?StartActivity@PinningActivity@CLauncherTelemetry@@QEAAXXZ @ 0x18047A658 (-StartActivity@PinningActivity@CLauncherTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VCommonStartTelemetryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18047A864 (-Stop@-$ActivityBase@VCommonStartTelemetryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 *     ?StopActivity@PinningActivity@CLauncherTelemetry@@MEAAXXZ @ 0x18047A990 (-StopActivity@PinningActivity@CLauncherTelemetry@@MEAAXXZ.c)
 * Callees:
 *     atexit @ 0x1801A3770 (atexit.c)
 */

struct CommonStartTelemetryLogging *CommonStartTelemetryLogging::Instance(void)
{
  if ( (`CommonStartTelemetryLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `CommonStartTelemetryLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit(`CommonStartTelemetryLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  return (struct CommonStartTelemetryLogging *)wil::details::static_lazy<CommonStartTelemetryLogging>::get();
}
