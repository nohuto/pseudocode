/*
 * XREFs of ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x1800AA91C
 * Callers:
 *     ?get@?$static_lazy@VIconCacheLogging@@@details@wil@@QEAAPEAVIconCacheLogging@@XZ @ 0x18006DDE4 (-get@-$static_lazy@VIconCacheLogging@@@details@wil@@QEAAPEAVIconCacheLogging@@XZ.c)
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@XZ @ 0x1800714F8 (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@XZ.c)
 *     ?get@?$static_lazy@VShell32Logging@@@details@wil@@QEAAPEAVShell32Logging@@XZ @ 0x1800ACAE4 (-get@-$static_lazy@VShell32Logging@@@details@wil@@QEAAPEAVShell32Logging@@XZ.c)
 *     ?get@?$static_lazy@VErrorHandlingHelpers@wil@@@details@wil@@QEAAPEAVErrorHandlingHelpers@3@XZ @ 0x1800C2220 (-get@-$static_lazy@VErrorHandlingHelpers@wil@@@details@wil@@QEAAPEAVErrorHandlingHelpers@3@XZ.c)
 *     ?get@?$static_lazy@VOpenWithLogging@@@details@wil@@QEAAPEAVOpenWithLogging@@XZ @ 0x1800CBCB4 (-get@-$static_lazy@VOpenWithLogging@@@details@wil@@QEAAPEAVOpenWithLogging@@XZ.c)
 *     ?get@?$static_lazy@VTaskbarLogging@@@details@wil@@QEAAPEAVTaskbarLogging@@XZ @ 0x1800CD71C (-get@-$static_lazy@VTaskbarLogging@@@details@wil@@QEAAPEAVTaskbarLogging@@XZ.c)
 *     ?get@?$static_lazy@VAppResolverLogging@@@details@wil@@QEAAPEAVAppResolverLogging@@XZ @ 0x180113200 (-get@-$static_lazy@VAppResolverLogging@@@details@wil@@QEAAPEAVAppResolverLogging@@XZ.c)
 *     ?Instance@TileDataLayerItemWrappersLogging@@KAPEAV1@XZ @ 0x180123EA4 (-Instance@TileDataLayerItemWrappersLogging@@KAPEAV1@XZ.c)
 *     ?get@?$static_lazy@VFileExplorerPerf@@@details@wil@@QEAAPEAVFileExplorerPerf@@XZ @ 0x180123FAC (-get@-$static_lazy@VFileExplorerPerf@@@details@wil@@QEAAPEAVFileExplorerPerf@@XZ.c)
 *     ?get@?$static_lazy@VDesktopPersonalizationLogging@@@details@wil@@QEAAPEAVDesktopPersonalizationLogging@@XZ @ 0x1801250C0 (-get@-$static_lazy@VDesktopPersonalizationLogging@@@details@wil@@QEAAPEAVDesktopPersonalizationL.c)
 *     ?get@?$static_lazy@VRunDialogLogging@@@details@wil@@QEAAPEAVRunDialogLogging@@XZ @ 0x18014C9E8 (-get@-$static_lazy@VRunDialogLogging@@@details@wil@@QEAAPEAVRunDialogLogging@@XZ.c)
 *     ?get@?$static_lazy@VDefaultAssocLogging@@@details@wil@@QEAAPEAVDefaultAssocLogging@@XZ @ 0x18028E0E8 (-get@-$static_lazy@VDefaultAssocLogging@@@details@wil@@QEAAPEAVDefaultAssocLogging@@XZ.c)
 *     ?get@?$static_lazy@VCLauncherLogging@@@details@wil@@QEAAPEAVCLauncherLogging@@XZ @ 0x180487C74 (-get@-$static_lazy@VCLauncherLogging@@@details@wil@@QEAAPEAVCLauncherLogging@@XZ.c)
 *     ?get@?$static_lazy@VShellInfraCriticalFailureProvider@@@details@wil@@QEAAPEAVShellInfraCriticalFailureProvider@@XZ @ 0x1804CA4E0 (-get@-$static_lazy@VShellInfraCriticalFailureProvider@@@details@wil@@QEAAPEAVShellInfraCriticalF.c)
 *     ?get@?$static_lazy@VLibraryLogging@@@details@wil@@QEAAPEAVLibraryLogging@@XZ @ 0x1804D7558 (-get@-$static_lazy@VLibraryLogging@@@details@wil@@QEAAPEAVLibraryLogging@@XZ.c)
 *     ?Instance@CPPIInternarLogger@@KAPEAV1@XZ @ 0x180568720 (-Instance@CPPIInternarLogger@@KAPEAV1@XZ.c)
 *     ?Instance@SurfaceHubSettingsEnvironmentLogger@@KAPEAV1@XZ @ 0x1805687B8 (-Instance@SurfaceHubSettingsEnvironmentLogger@@KAPEAV1@XZ.c)
 *     ?Instance@SharedModelTelemetryLogging@@KAPEAV1@XZ @ 0x1805B9178 (-Instance@SharedModelTelemetryLogging@@KAPEAV1@XZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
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
