/*
 * XREFs of ?get@?$static_lazy@VBatterySaverDesktopLoggingProvider@@@details@wil@@QEAAPEAVBatterySaverDesktopLoggingProvider@@P6AXXZ@Z @ 0x180099C24
 * Callers:
 *     ?SetValue@CBatterySaverUsageDataDuration@DataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180099670 (-SetValue@CBatterySaverUsageDataDuration@DataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Found.c)
 *     ??$AppUsageGetAppTileDataGetExecutableFriendlyNamesError@AEAJAEAPEAG@BatterySaverSettingsDesktopTelemetryClass@@SAXAEAJAEAPEAG@Z @ 0x18009CFAC (--$AppUsageGetAppTileDataGetExecutableFriendlyNamesError@AEAJAEAPEAG@BatterySaverSettingsDesktop.c)
 *     ??$FilteredWin32Apps@AEAPEAG@BatterySaverSettingsDesktopTelemetryClass@@SAXAEAPEAG@Z @ 0x18009D060 (--$FilteredWin32Apps@AEAPEAG@BatterySaverSettingsDesktopTelemetryClass@@SAXAEAPEAG@Z.c)
 *     ??1?$ActivityData@VBatterySaverDesktopLoggingProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VBatterySaverDesktopLoggingProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18009F138 (--1-$ActivityData@VBatterySaverDesktopLoggingProvider@@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ??1?$_TlgActivityBase@V?$ActivityData@VBatterySaverDesktopLoggingProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VBatterySaverDesktopLoggingProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0EAAAAAAAAAAA@$04@@IEAA@XZ @ 0x18009F23C (--1-$_TlgActivityBase@V-$ActivityData@VBatterySaverDesktopLoggingProvider@@U_TlgReflectorTag_Par.c)
 *     ?NotifyFailure@?$ActivityBase@VBatterySaverDesktopLoggingProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x1800A0C30 (-NotifyFailure@-$ActivityBase@VBatterySaverDesktopLoggingProvider@@$00$0EAAAAAAAAAAA@$04U_TlgRef.c)
 *     ?StartActivity@UsageDataQueryAllApps@BatterySaverSettingsDesktopTelemetryClass@@QEAAXXZ @ 0x1800A1DA8 (-StartActivity@UsageDataQueryAllApps@BatterySaverSettingsDesktopTelemetryClass@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VBatterySaverDesktopLoggingProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800A1F24 (-Stop@-$ActivityBase@VBatterySaverDesktopLoggingProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag.c)
 *     ?StopActivity@UsageDataQueryAllApps@BatterySaverSettingsDesktopTelemetryClass@@MEAAXXZ @ 0x1800A2050 (-StopActivity@UsageDataQueryAllApps@BatterySaverSettingsDesktopTelemetryClass@@MEAAXXZ.c)
 * Callees:
 *     atexit @ 0x18001B944 (atexit.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x180073220 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 */

LPVOID __fastcall wil::details::static_lazy<BatterySaverDesktopLoggingProvider>::get(__int64 a1, void (__cdecl *a2)())
{
  void *v3; // r8
  __int64 fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+40h] [rbp+18h] BYREF

  fPending = a1;
  InitOnceBeginInitialize(&`BatterySaverDesktopLoggingProvider::Instance'::`2'::wrapper, 0, (PBOOL)&fPending, &Context);
  if ( (_DWORD)fPending )
  {
    Context = qword_18040F858;
    qword_18040F858[0] = &CreativeFramework::Logging::ShellPlacementLogging::`vftable';
    qword_18040F870 = (struct _TlgProvider_t *)&`BatterySaverDesktopLoggingProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_18040F858, qword_18040F870, v3);
    InitOnceComplete(&`BatterySaverDesktopLoggingProvider::Instance'::`2'::wrapper, 0, qword_18040F858);
  }
  return Context;
}
