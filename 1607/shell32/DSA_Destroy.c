/*
 * XREFs of DSA_Destroy @ 0x18010B030
 * Callers:
 *     ?_IsHandlerAvailable@CExplorerCommandStateOverIContextMenu@@AEAAJPEAUIShellItemArray@@PEA_N@Z @ 0x180013DB0 (-_IsHandlerAvailable@CExplorerCommandStateOverIContextMenu@@AEAAJPEAUIShellItemArray@@PEA_N@Z.c)
 *     HDXA_Destroy @ 0x180044974 (HDXA_Destroy.c)
 *     ?Destroy@?$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ @ 0x1800496E0 (-Destroy@-$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ.c)
 *     ??1CNotifySubclassWndProc@@MEAA@XZ @ 0x180057968 (--1CNotifySubclassWndProc@@MEAA@XZ.c)
 *     ?Destroy@IconLayout@@SAXPEAPEAV1@@Z @ 0x180064560 (-Destroy@IconLayout@@SAXPEAPEAV1@@Z.c)
 *     ?CPLD_Destroy@@YAXPEAUControlData@@@Z @ 0x180070EFC (-CPLD_Destroy@@YAXPEAUControlData@@@Z.c)
 *     ?CPLD_GetModules@@YAHPEAUControlData@@@Z @ 0x180071214 (-CPLD_GetModules@@YAHPEAUControlData@@@Z.c)
 *     ?Destroy@?$CDSA_Base@PEAUHWND__@@@@QEAAHXZ @ 0x1800762A8 (-Destroy@-$CDSA_Base@PEAUHWND__@@@@QEAAHXZ.c)
 *     ?_s_LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@@Z @ 0x180077B88 (-_s_LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV-$CDSA@U_GUID@@@@PEAV-$CDSA@UFSIcon.c)
 *     ?_GarbageCollectSlow@CUADBLog@@IEAAJXZ @ 0x180099204 (-_GarbageCollectSlow@CUADBLog@@IEAAJXZ.c)
 *     ?s_WndProc@CBrowserProgressAggregator@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18009BA70 (-s_WndProc@CBrowserProgressAggregator@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ??1CBrowserProgressAggregator@@EEAA@XZ @ 0x18009CC7C (--1CBrowserProgressAggregator@@EEAA@XZ.c)
 *     ?Destroy@?$CDSA_Base@U_GUID@@@@QEAAHXZ @ 0x18009D1C0 (-Destroy@-$CDSA_Base@U_GUID@@@@QEAAHXZ.c)
 *     ?ClearAdapterInfo@@YAXPEAV?$CDSA@U_AdapterInfo@@@@_N@Z @ 0x1800A143C (-ClearAdapterInfo@@YAXPEAV-$CDSA@U_AdapterInfo@@@@_N@Z.c)
 *     ?_ValidateRegLastEnum@CRecycleBinManager@@AEAAJPEAUHKEY__@@PEAUIRecycleBin@@@Z @ 0x1800AEC3C (-_ValidateRegLastEnum@CRecycleBinManager@@AEAAJPEAUHKEY__@@PEAUIRecycleBin@@@Z.c)
 *     ?_RemoveCopyHook@CDefView@@AEAAXXZ @ 0x1800B3E44 (-_RemoveCopyHook@CDefView@@AEAAXXZ.c)
 *     ?_ProcessDetach@@YAXH@Z @ 0x1800C7AF4 (-_ProcessDetach@@YAXH@Z.c)
 *     ?_CleanupProcessAttachStuff@@YAHXZ @ 0x1800C7D90 (-_CleanupProcessAttachStuff@@YAHXZ.c)
 *     ?_SaveAppInfosAndShortcuts@CAppResolverCacheBuilder@@AEAAJPEAUAR_CACHE_HEADER@@@Z @ 0x1800DF30C (-_SaveAppInfosAndShortcuts@CAppResolverCacheBuilder@@AEAAJPEAUAR_CACHE_HEADER@@@Z.c)
 *     ?_Cleanup@CAppResolverCacheBuilder@@AEAAXXZ @ 0x1800E0C5C (-_Cleanup@CAppResolverCacheBuilder@@AEAAXXZ.c)
 *     ?SetValue@CWindowPropStore@@UEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z @ 0x1800EE040 (-SetValue@CWindowPropStore@@UEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z.c)
 *     ?Release@CWindowPropStore@@UEAAKXZ @ 0x1800EE250 (-Release@CWindowPropStore@@UEAAKXZ.c)
 *     ?GetRelaunchProperties@CAppResolver@@UEAAJPEAUHWND__@@PEAPEAG111PEAH@Z @ 0x1800EEC90 (-GetRelaunchProperties@CAppResolver@@UEAAJPEAUHWND__@@PEAPEAG111PEAH@Z.c)
 *     ??1CDefFolderMenu@@EEAA@XZ @ 0x1800F6350 (--1CDefFolderMenu@@EEAA@XZ.c)
 *     ??_GCChangeRouterProxy@@AEAAPEAXI@Z @ 0x180100EB8 (--_GCChangeRouterProxy@@AEAAPEAXI@Z.c)
 *     ??1CControlPanelCategoryModuleInner@@MEAA@XZ @ 0x18012A0B4 (--1CControlPanelCategoryModuleInner@@MEAA@XZ.c)
 *     ??1CControlPanelTasks@@AEAA@XZ @ 0x18012A5FC (--1CControlPanelTasks@@AEAA@XZ.c)
 *     ??1CTrackEvents@@UEAA@XZ @ 0x180139DA0 (--1CTrackEvents@@UEAA@XZ.c)
 *     ?_TerminateCPLModule@@YAXPEAUCPLMODULE@@@Z @ 0x18013AE5C (-_TerminateCPLModule@@YAXPEAUCPLMODULE@@@Z.c)
 *     ??_GCCategoryProvider@@AEAAPEAXI@Z @ 0x18015D574 (--_GCCategoryProvider@@AEAAPEAXI@Z.c)
 *     ?_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z @ 0x180178F60 (-_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z.c)
 *     ??_GCBurnAudioCDExtension@@EEAAPEAXI@Z @ 0x18026AE00 (--_GCBurnAudioCDExtension@@EEAAPEAXI@Z.c)
 *     ?_CountOfAudioFilesForHandler@CBurnAudioCDExtension@@AEAAKPEAUIDataObject@@AEBU_GUID@@@Z @ 0x180270B6C (-_CountOfAudioFilesForHandler@CBurnAudioCDExtension@@AEAAKPEAUIDataObject@@AEBU_GUID@@@Z.c)
 *     ?_DataObjectHasAllAudioFiles@CBurnAudioCDExtension@@AEAAHPEAUIDataObject@@@Z @ 0x1802714C0 (-_DataObjectHasAllAudioFiles@CBurnAudioCDExtension@@AEAAHPEAUIDataObject@@@Z.c)
 *     Printer_AddPrinterPropPages @ 0x18027C0A0 (Printer_AddPrinterPropPages.c)
 *     ??1CIconCache@@AEAA@XZ @ 0x1802DBCFC (--1CIconCache@@AEAA@XZ.c)
 *     ??1CChangeNotify@@QEAA@XZ @ 0x1802E9810 (--1CChangeNotify@@QEAA@XZ.c)
 *     ??1CSHEnumClassesOfCategories@@MEAA@XZ @ 0x18030D1CC (--1CSHEnumClassesOfCategories@@MEAA@XZ.c)
 *     ?_WriteClassesOfCategory@@YAJAEBU_GUID@@H@Z @ 0x18030DCB8 (-_WriteClassesOfCategory@@YAJAEBU_GUID@@H@Z.c)
 *     ?Release@CFindExtensionsMenu@@UEAAKXZ @ 0x18030E400 (-Release@CFindExtensionsMenu@@UEAAKXZ.c)
 *     ?_AddVerbs@CFindExtensionsMenu@@AEAAIPEAUHKEY__@@PEAU_QCMINFO@@@Z @ 0x18030E5B0 (-_AddVerbs@CFindExtensionsMenu@@AEAAIPEAUHKEY__@@PEAU_QCMINFO@@@Z.c)
 *     SHOpenPropSheetW @ 0x180317590 (SHOpenPropSheetW.c)
 *     ?_AreSelectionCommandsUniform@CRegistryVerbsContextMenu@@AEAAHIK@Z @ 0x180340884 (-_AreSelectionCommandsUniform@CRegistryVerbsContextMenu@@AEAAHIK@Z.c)
 *     ??1COperationStatusService@@EEAA@XZ @ 0x180344974 (--1COperationStatusService@@EEAA@XZ.c)
 *     ??_ECAppletAndTaskEnum@@EEAAPEAXI@Z @ 0x1803A9830 (--_ECAppletAndTaskEnum@@EEAAPEAXI@Z.c)
 *     ?_WalkCurrentFolder@CShellTreeWalker@@AEAAJXZ @ 0x1803AFC28 (-_WalkCurrentFolder@CShellTreeWalker@@AEAAJXZ.c)
 *     ?Release@CFSItemResourcesEnum@@UEAAKXZ @ 0x1804560F0 (-Release@CFSItemResourcesEnum@@UEAAKXZ.c)
 *     ?DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z @ 0x180466140 (-DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z.c)
 *     ??1CMCSearchJob@@UEAA@XZ @ 0x18047E85C (--1CMCSearchJob@@UEAA@XZ.c)
 *     ??1CMultiComplete@@AEAA@XZ @ 0x18047E8BC (--1CMultiComplete@@AEAA@XZ.c)
 *     ?Destroy@CMultiComplete@@UEAAJXZ @ 0x18047EEB0 (-Destroy@CMultiComplete@@UEAAJXZ.c)
 *     ?Destroy@MCENUMRESULTS@@QEAAXXZ @ 0x18047EF48 (-Destroy@MCENUMRESULTS@@QEAAXXZ.c)
 *     ?_OnSearchComplete@CMultiComplete@@AEAAHPEAUMCSEARCHRESULTS@@J@Z @ 0x1804805A4 (-_OnSearchComplete@CMultiComplete@@AEAAHPEAUMCSEARCHRESULTS@@J@Z.c)
 *     ?_LogDesktopSQM@CDesktopBrowser@@IEAAXXZ @ 0x1804B03B0 (-_LogDesktopSQM@CDesktopBrowser@@IEAAXXZ.c)
 *     ??1CUserAssist@@EEAA@XZ @ 0x1804D1D80 (--1CUserAssist@@EEAA@XZ.c)
 *     ??1CContextMenuOnContextMenuArrayNoDuplicateVerbs@@MEAA@XZ @ 0x1804F4190 (--1CContextMenuOnContextMenuArrayNoDuplicateVerbs@@MEAA@XZ.c)
 *     DSA_Clone @ 0x18052FE10 (DSA_Clone.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 */

BOOL __stdcall DSA_Destroy(HDSA hdsa)
{
  BOOL v1; // ebx
  HANDLE ProcessHeap; // rax
  HANDLE v4; // rax

  v1 = 0;
  if ( !hdsa )
    return 1;
  if ( *((_QWORD *)hdsa + 1) )
  {
    ProcessHeap = GetProcessHeap();
    if ( !HeapFree(ProcessHeap, 0, *((LPVOID *)hdsa + 1)) && ResultFromKnownLastError() < 0 )
      return 0;
  }
  v4 = GetProcessHeap();
  if ( HeapFree(v4, 0, hdsa) || ResultFromKnownLastError() >= 0 )
    return 1;
  return v1;
}
