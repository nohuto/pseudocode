/*
 * XREFs of ?Destroy@?$CDPA_Base@$$CBUtagWVTASKITEM@@V?$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QEAAHXZ @ 0x18001CA4C
 * Callers:
 *     ??1CPreviewHost@@AEAA@XZ @ 0x18000D724 (--1CPreviewHost@@AEAA@XZ.c)
 *     ??1CCollapsingClient@@MEAA@XZ @ 0x1800594F0 (--1CCollapsingClient@@MEAA@XZ.c)
 *     ?_MessagePump@CChangeNotify@@AEAAXXZ @ 0x18005B690 (-_MessagePump@CChangeNotify@@AEAAXXZ.c)
 *     ??1CDesktopBrowser@@IEAA@XZ @ 0x18007A0F0 (--1CDesktopBrowser@@IEAA@XZ.c)
 *     ??1CCommandModuleInner@@EEAA@XZ @ 0x180088964 (--1CCommandModuleInner@@EEAA@XZ.c)
 *     ?_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z @ 0x1800C83A4 (-_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z.c)
 *     ?_OnPreViewModeSwitch@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0@Z @ 0x1800C9668 (-_OnPreViewModeSwitch@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0@Z.c)
 *     ??1CEnumUICommand@@AEAA@XZ @ 0x1802153D8 (--1CEnumUICommand@@AEAA@XZ.c)
 *     ??1CEnumHandlers@@AEAA@XZ @ 0x18023FB40 (--1CEnumHandlers@@AEAA@XZ.c)
 *     ??1CResultsFolder@@EEAA@XZ @ 0x18034DA9C (--1CResultsFolder@@EEAA@XZ.c)
 *     ??1CProgressDialogUI@@UEAA@XZ @ 0x18035A990 (--1CProgressDialogUI@@UEAA@XZ.c)
 *     ??1CListViewHost@@EEAA@XZ @ 0x1803AC794 (--1CListViewHost@@EEAA@XZ.c)
 *     ?_EnableGroupView@CListViewHost@@AEAAXXZ @ 0x1803B10A0 (-_EnableGroupView@CListViewHost@@AEAAXXZ.c)
 *     ?_LoadPositionBlob@CViewState@@AEAAXKPEAUIStream@@@Z @ 0x180413C80 (-_LoadPositionBlob@CViewState@@AEAAXKPEAUIStream@@@Z.c)
 *     ?_SyncPositions@CViewState@@AEAAHPEAVCListViewHost@@@Z @ 0x180413E98 (-_SyncPositions@CViewState@@AEAAHPEAVCListViewHost@@@Z.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180056320 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180095690 (DPA_Destroy.c)
 */

BOOL __fastcall CDPA_Base<tagWVTASKITEM const,CTContainer_PolicyUnOwned<tagWVTASKITEM const>>::Destroy(
        struct _DPA **a1)
{
  BOOL result; // eax
  struct _DPA *v3; // rcx

  result = 1;
  v3 = *a1;
  if ( v3 )
  {
    g_pfn_DPA_DestroyCallback(v3, CQueueItem::AppliesTo, 0LL);
    *a1 = 0LL;
    result = DPA_Destroy(0LL);
    *a1 = 0LL;
  }
  return result;
}
