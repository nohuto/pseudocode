/*
 * XREFs of ?WinSqmCreateStringStreamEntry@@YAXPEAU_SQM_STREAM_ENTRY@@PEBG@Z @ 0x1801CAC80
 * Callers:
 *     ?_SQMReportStatusIfPreviewed@CReadingPaneModuleInner@@IEAAXXZ @ 0x1800088FC (-_SQMReportStatusIfPreviewed@CReadingPaneModuleInner@@IEAAXXZ.c)
 *     ?_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerList@@@Z @ 0x18018EA64 (-_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerLis.c)
 *     ?FireHelpEntryDataPoint@@YAXPEBG@Z @ 0x1801C106C (-FireHelpEntryDataPoint@@YAXPEBG@Z.c)
 *     ?_ZoneDialogCallBack@CSecurityZoneChecker@@CAJPEAUHWND__@@I_K_J2@Z @ 0x1802E16C0 (-_ZoneDialogCallBack@CSecurityZoneChecker@@CAJPEAUHWND__@@I_K_J2@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall WinSqmCreateStringStreamEntry(struct _SQM_STREAM_ENTRY *a1, const unsigned __int16 *a2)
{
  if ( !a2 || !*a2 )
    a2 = L"(null)";
  *((_QWORD *)a1 + 1) = a2;
  *(_DWORD *)a1 = 2;
}
