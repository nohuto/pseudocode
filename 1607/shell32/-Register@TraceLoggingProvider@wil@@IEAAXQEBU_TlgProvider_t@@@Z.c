/*
 * XREFs of ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x1800F6EA4
 * Callers:
 *     ?OnLifecycleEvent@TileDataLayerListener@@AEAAJPEAUIApplicationLifecycleEvent@@@Z @ 0x180027D8C (-OnLifecycleEvent@TileDataLayerListener@@AEAAJPEAUIApplicationLifecycleEvent@@@Z.c)
 *     ?StopActivity@TDLListener_OnAppLifecycleEvent@AppResolverTelemetry@@MEAAXXZ @ 0x1800285D0 (-StopActivity@TDLListener_OnAppLifecycleEvent@AppResolverTelemetry@@MEAAXXZ.c)
 *     ?get@?$static_lazy@VTaskbarLogging@@@details@wil@@QEAAPEAVTaskbarLogging@@XZ @ 0x180044414 (-get@-$static_lazy@VTaskbarLogging@@@details@wil@@QEAAPEAVTaskbarLogging@@XZ.c)
 *     ?get@?$static_lazy@VFileExplorerPerf@@@details@wil@@QEAAPEAVFileExplorerPerf@@XZ @ 0x1800533D0 (-get@-$static_lazy@VFileExplorerPerf@@@details@wil@@QEAAPEAVFileExplorerPerf@@XZ.c)
 *     ?get@?$static_lazy@VDesktopPersonalizationLogging@@@details@wil@@QEAAPEAVDesktopPersonalizationLogging@@XZ @ 0x180064378 (-get@-$static_lazy@VDesktopPersonalizationLogging@@@details@wil@@QEAAPEAVDesktopPersonalizationL.c)
 *     ?Instance@InputDialTraceProvider@InputDial@@KAPEAV12@XZ @ 0x18006F798 (-Instance@InputDialTraceProvider@InputDial@@KAPEAV12@XZ.c)
 *     ?get@?$static_lazy@VBannerLogging@@@details@wil@@QEAAPEAVBannerLogging@@XZ @ 0x18007B64C (-get@-$static_lazy@VBannerLogging@@@details@wil@@QEAAPEAVBannerLogging@@XZ.c)
 *     ?Instance@OpenWithLogging@@KAPEAV1@XZ @ 0x1800A94DC (-Instance@OpenWithLogging@@KAPEAV1@XZ.c)
 *     ?Instance@DesktopIconLayoutLogging@@KAPEAV1@XZ @ 0x1800AA1B4 (-Instance@DesktopIconLayoutLogging@@KAPEAV1@XZ.c)
 *     ?Instance@AppResolverLogging@@KAPEAV1@XZ @ 0x1800AA710 (-Instance@AppResolverLogging@@KAPEAV1@XZ.c)
 *     ?Instance@Shell32Logging@@KAPEAV1@XZ @ 0x1800AC1AC (-Instance@Shell32Logging@@KAPEAV1@XZ.c)
 *     ?Instance@FileExplorerLogging@@KAPEAV1@XZ @ 0x1800ACEE4 (-Instance@FileExplorerLogging@@KAPEAV1@XZ.c)
 *     ?Instance@IconCacheLogging@@KAPEAV1@XZ @ 0x1800C4D90 (-Instance@IconCacheLogging@@KAPEAV1@XZ.c)
 *     ?FallbackTelemetryCallback@ErrorHandlingHelpers@wil@@SAX_NAEBUFailureInfo@2@@Z @ 0x1800F7280 (-FallbackTelemetryCallback@ErrorHandlingHelpers@wil@@SAX_NAEBUFailureInfo@2@@Z.c)
 *     ?get@?$static_lazy@VRunDialogLogging@@@details@wil@@QEAAPEAVRunDialogLogging@@XZ @ 0x18013810C (-get@-$static_lazy@VRunDialogLogging@@@details@wil@@QEAAPEAVRunDialogLogging@@XZ.c)
 *     ?Instance@TileDataLayerItemWrappersLogging@@KAPEAV1@XZ @ 0x180188C78 (-Instance@TileDataLayerItemWrappersLogging@@KAPEAV1@XZ.c)
 *     ?get@?$static_lazy@VDefaultAssocLogging@@@details@wil@@QEAAPEAVDefaultAssocLogging@@XZ @ 0x1802F4100 (-get@-$static_lazy@VDefaultAssocLogging@@@details@wil@@QEAAPEAVDefaultAssocLogging@@XZ.c)
 *     ?get@?$static_lazy@VCommonPeopleTelemetryLogging@@@details@wil@@QEAAPEAVCommonPeopleTelemetryLogging@@XZ @ 0x18035AEDC (-get@-$static_lazy@VCommonPeopleTelemetryLogging@@@details@wil@@QEAAPEAVCommonPeopleTelemetryLog.c)
 *     ?get@?$static_lazy@VPostBootReminderLogger@@@details@wil@@QEAAPEAVPostBootReminderLogger@@XZ @ 0x1803812F8 (-get@-$static_lazy@VPostBootReminderLogger@@@details@wil@@QEAAPEAVPostBootReminderLogger@@XZ.c)
 *     ?get@?$static_lazy@VCommonStartTelemetryLogging@@@details@wil@@QEAAPEAVCommonStartTelemetryLogging@@XZ @ 0x18047BA64 (-get@-$static_lazy@VCommonStartTelemetryLogging@@@details@wil@@QEAAPEAVCommonStartTelemetryLoggi.c)
 *     ?get@?$static_lazy@VShellInfraCriticalFailureProvider@@@details@wil@@QEAAPEAVShellInfraCriticalFailureProvider@@XZ @ 0x1804CD25C (-get@-$static_lazy@VShellInfraCriticalFailureProvider@@@details@wil@@QEAAPEAVShellInfraCriticalF.c)
 *     ?get@?$static_lazy@VLibraryLogging@@@details@wil@@QEAAPEAVLibraryLogging@@XZ @ 0x1804D71C4 (-get@-$static_lazy@VLibraryLogging@@@details@wil@@QEAAPEAVLibraryLogging@@XZ.c)
 *     ?Instance@SurfaceHubSettingsEnvironmentLogger@@KAPEAV1@XZ @ 0x180533E70 (-Instance@SurfaceHubSettingsEnvironmentLogger@@KAPEAV1@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::TraceLoggingProvider::Register(
        wil::TraceLoggingProvider *this,
        const struct _TlgProvider_t *const a2)
{
  GUID v4; // xmm0
  __int64 v5; // rax
  GUID ProviderId; // [rsp+20h] [rbp-28h] BYREF

  *((_QWORD *)this + 1) = a2;
  *((_BYTE *)this + 16) = 1;
  v4 = *(GUID *)(*((_QWORD *)a2 + 1) - 16LL);
  *((_QWORD *)a2 + 5) = 0LL;
  *((_QWORD *)a2 + 6) = 0LL;
  ProviderId = v4;
  if ( !EtwEventRegister(&ProviderId, (PENABLECALLBACK)TlgEnableCallback, a2, (PREGHANDLE)a2 + 4) )
    EtwEventSetInformation(
      *((_QWORD *)a2 + 4),
      (EVENT_INFO_CLASS)2,
      *((PVOID *)a2 + 1),
      **((unsigned __int16 **)a2 + 1));
  v5 = *(_QWORD *)this;
  *((_DWORD *)this + 5) = 1;
  (*(void (__fastcall **)(wil::TraceLoggingProvider *))(v5 + 8))(this);
}
