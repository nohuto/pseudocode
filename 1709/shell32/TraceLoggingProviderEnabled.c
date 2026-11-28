/*
 * XREFs of TraceLoggingProviderEnabled @ 0x1800ADB88
 * Callers:
 *     ?StartActivity@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAXXZ @ 0x18006101C (-StartActivity@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAXXZ.c)
 *     ?zInternalStart@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800621B0 (-zInternalStart@-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 *     ?zInternalStart@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800ACA78 (-zInternalStart@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Para.c)
 *     ?zInternalStart@?$ActivityBase@VBannerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800B9D9C (-zInternalStart@-$ActivityBase@VBannerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ?zInternalStart@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800BBAF8 (-zInternalStart@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Para.c)
 *     ?zInternalStart@?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800F90B4 (-zInternalStart@-$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0I.c)
 *     ?zInternalStart@?$_TlgActivityBase@V?$ActivityData@VOpenWithLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0CAAAAAAAAAAA@$04@@QEAAXXZ @ 0x1801A7D70 (-zInternalStart@-$_TlgActivityBase@V-$ActivityData@VOpenWithLogging@@U_TlgReflector_ea_1801A7D70.c)
 *     ?StartActivity@BurnDisc@Shell32LoggingTelemetry@@QEAAXXZ @ 0x1801AD5F8 (-StartActivity@BurnDisc@Shell32LoggingTelemetry@@QEAAXXZ.c)
 *     ?zInternalStart@?$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1801F3BE8 (-zInternalStart@-$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 *     ?StartActivityWithCorrelationVector@BrowseDialog@RunDialogLoggingTelemetry@@QEAAXPEBD@Z @ 0x18022E484 (-StartActivityWithCorrelationVector@BrowseDialog@RunDialogLoggingTelemetry@@QEAAXPEBD@Z.c)
 *     ?zInternalStart@?$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1802C0968 (-zInternalStart@-$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 *     ?StartActivity@TempProfileWarningActivity@PostBootReminderTelemetry@@QEAAXXZ @ 0x1802E9618 (-StartActivity@TempProfileWarningActivity@PostBootReminderTelemetry@@QEAAXXZ.c)
 *     ?zInternalStart@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180323EB8 (-zInternalStart@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Para.c)
 *     ?zInternalStart@?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18045B38C (-zInternalStart@-$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 *     ?StartActivity@BannerEvent@BannerTelemetry@@QEAAXPEBGKI@Z @ 0x1804D24D8 (-StartActivity@BannerEvent@BannerTelemetry@@QEAAXPEBGKI@Z.c)
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall TraceLoggingProviderEnabled(
        TraceLoggingHProvider hProvider,
        UCHAR eventLevel,
        ULONGLONG eventKeyword)
{
  unsigned int v3; // eax
  BOOLEAN v4; // dl

  v3 = eventLevel;
  v4 = 0;
  if ( v3 < *(_DWORD *)hProvider
    && (!eventKeyword
     || (eventKeyword & *((_QWORD *)hProvider + 2)) != 0
     && (eventKeyword & *((_QWORD *)hProvider + 3)) == *((_QWORD *)hProvider + 3)) )
  {
    return 1;
  }
  return v4;
}
