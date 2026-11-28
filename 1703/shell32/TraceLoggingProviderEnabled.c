/*
 * XREFs of TraceLoggingProviderEnabled @ 0x180039710
 * Callers:
 *     ?zInternalStart@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18001F7DC (-zInternalStart@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Para.c)
 *     ?zInternalStart@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180039294 (-zInternalStart@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Para.c)
 *     ?zInternalStart@?$ActivityBase@VBannerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800AAC84 (-zInternalStart@-$ActivityBase@VBannerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ?zInternalStart@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800ACCA4 (-zInternalStart@-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 *     ?StartActivity@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAXXZ @ 0x1800AD1C4 (-StartActivity@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAXXZ.c)
 *     ?zInternalStart@?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800EEF74 (-zInternalStart@-$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0I.c)
 *     ?zInternalStart@?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1801A8BC4 (-zInternalStart@-$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0Is.c)
 *     ?zInternalStart@?$ActivityBase@VShell32Logging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1801B8CA4 (-zInternalStart@-$ActivityBase@VShell32Logging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 *     ?zInternalStart@?$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1801F2B18 (-zInternalStart@-$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 *     ?StartActivityWithCorrelationVector@BrowseDialog@RunDialogLoggingTelemetry@@QEAAXPEBD@Z @ 0x18022CA24 (-StartActivityWithCorrelationVector@BrowseDialog@RunDialogLoggingTelemetry@@QEAAXPEBD@Z.c)
 *     ?StartActivity@TempProfileWarningActivity@PostBootReminderTelemetry@@QEAAXXZ @ 0x1802EB2E4 (-StartActivity@TempProfileWarningActivity@PostBootReminderTelemetry@@QEAAXXZ.c)
 *     ?zInternalStart@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180326490 (-zInternalStart@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Para.c)
 *     ?StartActivity@OOBEUpgradeAppUserAssoc@OpenWithTelemetry@@QEAAXXZ @ 0x180374FB8 (-StartActivity@OOBEUpgradeAppUserAssoc@OpenWithTelemetry@@QEAAXXZ.c)
 *     ?zInternalStart@?$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1803797B4 (-zInternalStart@-$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 *     ?StartActivity@PinningActivity@CLauncherTelemetry@@QEAAXXZ @ 0x1803ED844 (-StartActivity@PinningActivity@CLauncherTelemetry@@QEAAXXZ.c)
 *     ?zInternalStart@?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1804588AC (-zInternalStart@-$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 *     ?StartActivity@BannerEvent@BannerTelemetry@@QEAAXPEBGKI@Z @ 0x1804D1918 (-StartActivity@BannerEvent@BannerTelemetry@@QEAAXPEBGKI@Z.c)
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
