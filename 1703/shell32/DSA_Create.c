/*
 * XREFs of DSA_Create @ 0x1800969E0
 * Callers:
 *     ?_IsHandlerAvailable@CExplorerCommandStateOverIContextMenu@@AEAAJPEAUIShellItemArray@@PEA_N@Z @ 0x180019030 (-_IsHandlerAvailable@CExplorerCommandStateOverIContextMenu@@AEAAJPEAUIShellItemArray@@PEA_N@Z.c)
 *     ?Create@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAHH@Z @ 0x18001B72C (-Create@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAHH@Z.c)
 *     ?_RegisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@JHI_JPEAI@Z @ 0x1800245CC (-_RegisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@JHI_JPEAI@Z.c)
 *     ?_EnsureWorkItemList@CFrameTaskManager@@AEAAJXZ @ 0x180026038 (-_EnsureWorkItemList@CFrameTaskManager@@AEAAJXZ.c)
 *     ?Create@?$CDSA_Base@UtagITEM_CHANGE_RECORD@@@@QEAAHH@Z @ 0x18002CF50 (-Create@-$CDSA_Base@UtagITEM_CHANGE_RECORD@@@@QEAAHH@Z.c)
 *     ?Initialize@IconLayout@@QEAAJXZ @ 0x180032A6C (-Initialize@IconLayout@@QEAAJXZ.c)
 *     ?_s_LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@@Z @ 0x1800338A0 (-_s_LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV-$CDSA@U_GUID@@@@PEAV-$CDSA@UFSIcon.c)
 *     ?Create@?$CDSA_Base@U_GUID@@@@QEAAHH@Z @ 0x180033E00 (-Create@-$CDSA_Base@U_GUID@@@@QEAAHH@Z.c)
 *     ?Initialize@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAJXZ @ 0x180034D2C (-Initialize@-$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAJXZ.c)
 *     ?Initialize@CIconCache@@QEAAJXZ @ 0x180036B0C (-Initialize@CIconCache@@QEAAJXZ.c)
 *     ??0CDefView@@QEAA@PEAUIShellFolderViewCB@@PEAUIShellView@@@Z @ 0x18003F600 (--0CDefView@@QEAA@PEAUIShellFolderViewCB@@PEAUIShellView@@@Z.c)
 *     ?_LoadTopViews@CFolderTypeDescription@@AEAAJPEBGH@Z @ 0x180044074 (-_LoadTopViews@CFolderTypeDescription@@AEAAJPEBGH@Z.c)
 *     ?GetRegistryVerbs@CRegistryVerbArray@@QEAAJIPEAUIUnknown@@PEAUIAssociationElement@@PEAUHKEY__@@PEBG@Z @ 0x180048704 (-GetRegistryVerbs@CRegistryVerbArray@@QEAAJIPEAUIUnknown@@PEAUIAssociationElement@@PEAUHKEY__@@P.c)
 *     ?Initialize@CDefFolderMenu@@QEAAJPEBUDEFCONTEXTMENU@@@Z @ 0x18004D9C8 (-Initialize@CDefFolderMenu@@QEAAJPEBUDEFCONTEXTMENU@@@Z.c)
 *     ?_Validate@CChangeRouterProxy@@AEAAJXZ @ 0x180051A38 (-_Validate@CChangeRouterProxy@@AEAAJXZ.c)
 *     ?_GetRegLastEnum@CRecycleBinManager@@AEAAJPEAUHKEY__@@PEAV?$CDSA@URecycleBinEntry@@@@PEAPEAG@Z @ 0x180055344 (-_GetRegLastEnum@CRecycleBinManager@@AEAAJPEAUHKEY__@@PEAV-$CDSA@URecycleBinEntry@@@@PEAPEAG@Z.c)
 *     ?Initialize@FileSystemInterruptSource@@UEAAJPEAUIChangeNotifySink@@PEAUIShellItem@@H@Z @ 0x180057F60 (-Initialize@FileSystemInterruptSource@@UEAAJPEAUIChangeNotifySink@@PEAUIShellItem@@H@Z.c)
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x18005A870 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?PendingCallbacks@CChangeNotify@@QEAAXPEAUHWND__@@H@Z @ 0x18005EF24 (-PendingCallbacks@CChangeNotify@@QEAAXPEAUHWND__@@H@Z.c)
 *     ?v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x180062F40 (-v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z.c)
 *     ?RegisterNotify@CUserAssist@@UEAAJP6AHPEAXPEBU_GUID@@PEBGW4tagUAEVENT@@@Z0H@Z @ 0x180084740 (-RegisterNotify@CUserAssist@@UEAAJP6AHPEAXPEBU_GUID@@PEBGW4tagUAEVENT@@@Z0H@Z.c)
 *     ?_GarbageCollectSlow@CUADBLog@@IEAAJXZ @ 0x180085558 (-_GarbageCollectSlow@CUADBLog@@IEAAJXZ.c)
 *     ?Register@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@PEAK@Z @ 0x180086F4C (-Register@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@PEAK@Z.c)
 *     ?Initialize@CBrowserProgressAggregator@@UEAAJPEAUHWND__@@IPEAUIUnknown@@@Z @ 0x180087470 (-Initialize@CBrowserProgressAggregator@@UEAAJPEAUHWND__@@IPEAUIUnknown@@@Z.c)
 *     ?Create@?$CDSA_Base@UMODULEENTRY@@@@QEAAHH@Z @ 0x180087AA8 (-Create@-$CDSA_Base@UMODULEENTRY@@@@QEAAHH@Z.c)
 *     ?_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV?$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z @ 0x180094EB0 (-_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV-$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z.c)
 *     ?Create@?$CDSA_Base@U_AdapterInfo@@@@QEAAHH@Z @ 0x1800953F8 (-Create@-$CDSA_Base@U_AdapterInfo@@@@QEAAHH@Z.c)
 *     ?Create@?$CDSA_Base@K@@QEAAHH@Z @ 0x1800BA658 (-Create@-$CDSA_Base@K@@QEAAHH@Z.c)
 *     ?Create@?$CDSA_Base@UFSIconOverlay@@@@QEAAHH@Z @ 0x1800C179C (-Create@-$CDSA_Base@UFSIconOverlay@@@@QEAAHH@Z.c)
 *     ?Init@CSelectionManager@@QEAAJXZ @ 0x1800C5C04 (-Init@CSelectionManager@@QEAAJXZ.c)
 *     ?_UpdateCachedItems@CListViewHost@@AEAAJHH@Z @ 0x1800C7E38 (-_UpdateCachedItems@CListViewHost@@AEAAJHH@Z.c)
 *     ?_LoadHomePageTasks@CControlPanelTasks@@AEAAJXZ @ 0x1800DA120 (-_LoadHomePageTasks@CControlPanelTasks@@AEAAJXZ.c)
 *     ?_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z @ 0x1800DAF0C (-_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z.c)
 *     ?_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z @ 0x1800DB220 (-_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z.c)
 *     ?EnsureLoaded@CControlPanelTasks@@QEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@K@Z @ 0x1800DC538 (-EnsureLoaded@CControlPanelTasks@@QEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@K@Z.c)
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x1800E5E64 (-_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 *     ?Create@?$CDSA_Base@UCONTROLPANELTASK@@@@QEAAHH@Z @ 0x1800E7394 (-Create@-$CDSA_Base@UCONTROLPANELTASK@@@@QEAAHH@Z.c)
 *     ?Append@CACLMulti@@UEAAJPEAUIUnknown@@@Z @ 0x1800F4AA0 (-Append@CACLMulti@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?OperationEvent@CTrackEvents@@UEAAJPEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x1800F58D0 (-OperationEvent@CTrackEvents@@UEAAJPEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     ?Create@?$CDSA_Base@UTASKWITHOVERRIDE@@@@QEAAHH@Z @ 0x1800F7D50 (-Create@-$CDSA_Base@UTASKWITHOVERRIDE@@@@QEAAHH@Z.c)
 *     ?_InitExtPropRegValNameCache@CControlPanelFolder@@AEAAJHAEBU_tagpropertykey@@_N@Z @ 0x1800FD6D8 (-_InitExtPropRegValNameCache@CControlPanelFolder@@AEAAJHAEBU_tagpropertykey@@_N@Z.c)
 *     ?_GetTemporaryAppIdForApplet@CControlPanelFolder@@AEAAJPEFBU_IDCONTROL@@PEAGI@Z @ 0x1800FDD74 (-_GetTemporaryAppIdForApplet@CControlPanelFolder@@AEAAJPEFBU_IDCONTROL@@PEAGI@Z.c)
 *     ?_InitializeCPLModule@@YAHPEAUCPLMODULE@@@Z @ 0x1800FFA7C (-_InitializeCPLModule@@YAHPEAUCPLMODULE@@@Z.c)
 *     ?CPLD_GetModules@@YAHPEAUControlData@@@Z @ 0x1800FFD54 (-CPLD_GetModules@@YAHPEAUControlData@@@Z.c)
 *     ?_AddStatic@CFindExtensionsMenu@@AEAAIPEAUHMENU__@@IIPEAUHKEY__@@@Z @ 0x18018A9B4 (-_AddStatic@CFindExtensionsMenu@@AEAAIPEAUHMENU__@@IIPEAUHKEY__@@@Z.c)
 *     ?_CountOfAudioFilesForHandler@CBurnAudioCDExtension@@AEAAKPEAUIDataObject@@AEBU_GUID@@@Z @ 0x1801AF008 (-_CountOfAudioFilesForHandler@CBurnAudioCDExtension@@AEAAKPEAUIDataObject@@AEBU_GUID@@@Z.c)
 *     ?_DataObjectHasAllAudioFiles@CBurnAudioCDExtension@@AEAAHPEAUIDataObject@@@Z @ 0x1801AF934 (-_DataObjectHasAllAudioFiles@CBurnAudioCDExtension@@AEAAHPEAUIDataObject@@@Z.c)
 *     Printer_AddPrinterPropPages @ 0x1801BA400 (Printer_AddPrinterPropPages.c)
 *     ?_AddCopyHook@CDefView@@AEAAXXZ @ 0x1801CA840 (-_AddCopyHook@CDefView@@AEAAXXZ.c)
 *     ?_DelaySelectAndPositionItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@IHPEAUtagPOINT@@@Z @ 0x1801CD32C (-_DelaySelectAndPositionItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@IHPEAUtagPOINT@@@Z.c)
 *     ?Initialize@CCategoryProvider@@UEAAJPEBU_GUID@@PEBU_tagpropertykey@@1PEAUHKEY__@@PEBUtagCATLIST@@PEAUIShellFolder@@@Z @ 0x180208240 (-Initialize@CCategoryProvider@@UEAAJPEBU_GUID@@PEBU_tagpropertykey@@1PEAUHKEY__@@PEBUtagCATLIST@.c)
 *     ?_BuildCategoryList@CCategoryProvider@@AEAAHPEAUHKEY__@@PEBUtagCATLIST@@@Z @ 0x18020A364 (-_BuildCategoryList@CCategoryProvider@@AEAAHPEAUHKEY__@@PEBUtagCATLIST@@@Z.c)
 *     ?_EnumTypeList@CTypeListCategorizer@@AEAAJPEAUIPropertyEnumTypeList@@PEAV?$CDSA@UtagENUMTYPE_MERGEITEM@@@@@Z @ 0x18020A7CC (-_EnumTypeList@CTypeListCategorizer@@AEAAJPEAUIPropertyEnumTypeList@@PEAV-$CDSA@UtagENUMTYPE_MER.c)
 *     ?Create@?$CDSA_Base@UtagITEMKEY@@@@QEAAHH@Z @ 0x18024C9A0 (-Create@-$CDSA_Base@UtagITEMKEY@@@@QEAAHH@Z.c)
 *     ?s_CreateInstance@CTLTStore@@SAJPEAUICriticalSection@@PEAPEAV1@@Z @ 0x180255334 (-s_CreateInstance@CTLTStore@@SAJPEAUICriticalSection@@PEAPEAV1@@Z.c)
 *     ?_DSAFromComCatCache@@YAJPEBEKPEAPEAU_DSA@@@Z @ 0x1802618FC (-_DSAFromComCatCache@@YAJPEBEKPEAPEAU_DSA@@@Z.c)
 *     ?_EnumerateGuids@@YAJPEAUIEnumGUID@@PEAPEAU_DSA@@@Z @ 0x180261990 (-_EnumerateGuids@@YAJPEAUIEnumGUID@@PEAPEAU_DSA@@@Z.c)
 *     ?_AddVerbs@CFindExtensionsMenu@@AEAAIPEAUHKEY__@@PEAU_QCMINFO@@@Z @ 0x1802625A0 (-_AddVerbs@CFindExtensionsMenu@@AEAAIPEAUHKEY__@@PEAU_QCMINFO@@@Z.c)
 *     SHOpenPropSheetW @ 0x18026C280 (SHOpenPropSheetW.c)
 *     ?_EnsureCacheIsValid@CCLSIDInfoCache@@AEAAHH@Z @ 0x18026DEB0 (-_EnsureCacheIsValid@CCLSIDInfoCache@@AEAAHH@Z.c)
 *     ?SetItems@CItemThumbnail@@UEAAJPEAUIShellItemArray@@W4ITSIF@@@Z @ 0x1802907A0 (-SetItems@CItemThumbnail@@UEAAJPEAUIShellItemArray@@W4ITSIF@@@Z.c)
 *     ?_CreateChildIdArray@CItemThumbnail@@AEAAJPEAUIShellItemArray@@IPEAV?$CDSA@UCHILDID_AND_ITEM@CItemThumbnail@@@@PEAPEAUIShellFolder@@@Z @ 0x180290C00 (-_CreateChildIdArray@CItemThumbnail@@AEAAJPEAUIShellItemArray@@IPEAV-$CDSA@UCHILDID_AND_ITEM@CIt.c)
 *     ?s_CloneFromItemEntryDSA@ITEM_IMAGE_RESULT@@SAJPEAV?$CDSA@UITEM_IMAGE_RESULT@@@@PEBV?$CDSA@UITEM_ENTRY@@@@PEAVCThumbnailLookupTable@@@Z @ 0x180292074 (-s_CloneFromItemEntryDSA@ITEM_IMAGE_RESULT@@SAJPEAV-$CDSA@UITEM_IMAGE_RESULT@@@@PEBV-$CDSA@UITEM.c)
 *     ?_AreSelectionCommandsUniform@CRegistryVerbsContextMenu@@AEAAHIK@Z @ 0x18029DE84 (-_AreSelectionCommandsUniform@CRegistryVerbsContextMenu@@AEAAHIK@Z.c)
 *     ?Create@?$CDSA_Base@UMVPTOKENDATA@@@@QEAAHH@Z @ 0x1802C7004 (-Create@-$CDSA_Base@UMVPTOKENDATA@@@@QEAAHH@Z.c)
 *     ?Create@?$CDSA_Base@USEARCHRESULTAPPLET@CAppletAndTaskEnum@@@@QEAAHH@Z @ 0x1803145B0 (-Create@-$CDSA_Base@USEARCHRESULTAPPLET@CAppletAndTaskEnum@@@@QEAAHH@Z.c)
 *     ?_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AEAAJXZ @ 0x1803159D0 (-_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AEAAJXZ.c)
 *     ?Load@CAutomationCM@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z @ 0x1803198B0 (-Load@CAutomationCM@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z.c)
 *     ?CACLMulti_Create@@YAJPEAPEAUIEnumString@@PEAVCACLMulti@@@Z @ 0x180319D84 (-CACLMulti_Create@@YAJPEAPEAUIEnumString@@PEAVCACLMulti@@@Z.c)
 *     ?_WalkCurrentFolder@CShellTreeWalker@@AEAAJXZ @ 0x18031A950 (-_WalkCurrentFolder@CShellTreeWalker@@AEAAJXZ.c)
 *     ?Initialize@CItemStore@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18032B230 (-Initialize@CItemStore@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_Init@CAppSuggestedLocationsFolderEnum@@AEAAJXZ @ 0x18033C20C (-_Init@CAppSuggestedLocationsFolderEnum@@AEAAJXZ.c)
 *     ?_CreateAlternateData@CACLHistory@@IEAAXXZ @ 0x18033D23C (-_CreateAlternateData@CACLHistory@@IEAAXXZ.c)
 *     ?Create@?$CDSA_Base@UHANDLERINFO@@@@QEAAHH@Z @ 0x18034B724 (-Create@-$CDSA_Base@UHANDLERINFO@@@@QEAAHH@Z.c)
 *     ?_AddToRegistrationList@CItemHandlerCache@@AEAAJPEAUIShellItem@@H@Z @ 0x18034BE44 (-_AddToRegistrationList@CItemHandlerCache@@AEAAJPEAUIShellItem@@H@Z.c)
 *     ?Create@?$CDSA_Base@USEARCHRESULTAPPLET@CControlPanelCategoryModuleInner@@@@QEAAHH@Z @ 0x180399E00 (-Create@-$CDSA_Base@USEARCHRESULTAPPLET@CControlPanelCategoryModuleInner@@@@QEAAHH@Z.c)
 *     ?DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1803B4D20 (-DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?_DragDropMenu@CFSDropTarget@@AEAAJKU_POINTL@@PEAKPEAUHMENU__@@KPEAI@Z @ 0x1803B68F4 (-_DragDropMenu@CFSDropTarget@@AEAAJKU_POINTL@@PEAKPEAUHMENU__@@KPEAI@Z.c)
 *     ?_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z @ 0x1803B86C4 (-_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z.c)
 *     ?AddResource@CFSItemResourcesEnum@@QEAAJPEBUSHELL_ITEM_RESOURCE@@@Z @ 0x1803C2258 (-AddResource@CFSItemResourcesEnum@@QEAAJPEBUSHELL_ITEM_RESOURCE@@@Z.c)
 *     ?DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z @ 0x1803D67C4 (-DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z.c)
 *     ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x1803EC03C (-Load@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 *     ?_GenerateIndex@CMCEnumJob@@AEAAJXZ @ 0x1803F2F00 (-_GenerateIndex@CMCEnumJob@@AEAAJXZ.c)
 *     ?_GetMatches@CMCSearchJob@@AEAAJXZ @ 0x1803F309C (-_GetMatches@CMCSearchJob@@AEAAJXZ.c)
 *     ?v_DoWork@CMCEnumJob@@UEAAXXZ @ 0x1803F39F0 (-v_DoWork@CMCEnumJob@@UEAAXXZ.c)
 *     ?_LogDesktopSQM@CDesktopBrowser@@IEAAXXZ @ 0x18041E8CC (-_LogDesktopSQM@CDesktopBrowser@@IEAAXXZ.c)
 *     ?EnumItemsInGroup@@YAPEAUHDDEDATA__@@PEAUHSZ__@@PEBG@Z @ 0x18042F254 (-EnumItemsInGroup@@YAPEAUHDDEDATA__@@PEAUHSZ__@@PEBG@Z.c)
 *     ?InsertWindowInZOrder@CZOrderManager@@UEAAJPEAUHWND__@@0@Z @ 0x18044BE30 (-InsertWindowInZOrder@CZOrderManager@@UEAAJPEAUHWND__@@0@Z.c)
 *     ?Initialize@CContextMenuOnContextMenuArrayNoDuplicateVerbs@@IEAAJQEAPEAUIContextMenu@@I@Z @ 0x180476624 (-Initialize@CContextMenuOnContextMenuArrayNoDuplicateVerbs@@IEAAJQEAPEAUIContextMenu@@I@Z.c)
 *     DSA_Clone @ 0x1804B29A0 (DSA_Clone.c)
 * Callees:
 *     <none>
 */

HDSA __stdcall DSA_Create(int cbItem, int cItemGrow)
{
  struct _DSA *v2; // r8
  HANDLE ProcessHeap; // rax
  struct _DSA *v6; // rax
  int v7; // eax

  v2 = 0LL;
  if ( cbItem > 0 )
  {
    ProcessHeap = GetProcessHeap();
    v6 = (struct _DSA *)HeapAlloc(ProcessHeap, 8u, 0x20uLL);
    v2 = v6;
    if ( v6 )
    {
      *((_DWORD *)v6 + 5) = cbItem;
      if ( 0x7FFFFFFF / cbItem < cItemGrow )
        cItemGrow = 0x7FFFFFFF / cbItem;
      v7 = 1;
      if ( cItemGrow > 1 )
        v7 = cItemGrow;
      *((_DWORD *)v2 + 6) = v7;
    }
  }
  return v2;
}
