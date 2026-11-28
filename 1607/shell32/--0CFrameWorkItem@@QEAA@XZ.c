/*
 * XREFs of ??0CFrameWorkItem@@QEAA@XZ @ 0x18011C670
 * Callers:
 *     ?CreateInstance@CImagePrefetchWorkItem@@SAJAEBUIMAGE_PREFETCH_PARAMS@@PEAPEAUIFrameWorkItem@@@Z @ 0x180003124 (-CreateInstance@CImagePrefetchWorkItem@@SAJAEBUIMAGE_PREFETCH_PARAMS@@PEAPEAUIFrameWorkItem@@@Z.c)
 *     ?_QueueUpExtractionWorkItem@CPreviewMetadataInner@@AEAAJPEAUIShellItemArray@@KK@Z @ 0x18001BBDC (-_QueueUpExtractionWorkItem@CPreviewMetadataInner@@AEAAJPEAUIShellItemArray@@KK@Z.c)
 *     ??0CGetPropertiesWorkItem@@AEAA@PEAVCStatusBarModuleInner@@IIAEBU_tagpropertykey@@_N@Z @ 0x18011C560 (--0CGetPropertiesWorkItem@@AEAA@PEAVCStatusBarModuleInner@@IIAEBU_tagpropertykey@@_N@Z.c)
 *     ??0CControlPanelDataWorkItem@@QEAA@XZ @ 0x1801287F4 (--0CControlPanelDataWorkItem@@QEAA@XZ.c)
 *     ?CreateInstance@CReadingPaneUpdateWorkItem@@SAJAEBUREADINGPANE_UPDATE_PARAMS@@PEAPEAUIFrameWorkItem@@@Z @ 0x180177EB8 (-CreateInstance@CReadingPaneUpdateWorkItem@@SAJAEBUREADINGPANE_UPDATE_PARAMS@@PEAPEAUIFrameWorkI.c)
 *     ?CreateInstance@CReadingPaneHostUpdateWorkItem@@SAJAEBUREADINGPANEHOST_UPDATE_PARAMS@@PEAPEAUIFrameWorkItem@@@Z @ 0x18017874C (-CreateInstance@CReadingPaneHostUpdateWorkItem@@SAJAEBUREADINGPANEHOST_UPDATE_PARAMS@@PEAPEAUIFr.c)
 *     ??0CSuggestFilterWorker@@QEAA@XZ @ 0x1803672BC (--0CSuggestFilterWorker@@QEAA@XZ.c)
 *     ?CGetCommandStateTask_Create@@YAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUIUnknown@@AEBU_GUID@@PEAUHWND__@@IPEAPEAUIFrameWorkItem@@@Z @ 0x180384BA0 (-CGetCommandStateTask_Create@@YAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIExplorerCommand@@PEAU.c)
 *     ?CreateInstance@CPreviewThumbnailDevirtualizeSelectionWorkItem@@SAJAEBUSELECTION_DEVIRTUALIZATION_PARAMS@@PEAPEAUIFrameWorkItem@@@Z @ 0x1804221DC (-CreateInstance@CPreviewThumbnailDevirtualizeSelectionWorkItem@@SAJAEBUSELECTION_DEVIRTUALIZATIO.c)
 *     ?_QueueUpExtractionWorkItem@CPreviewTitleAreaInner@@AEAAJPEAUIShellItemArray@@KK@Z @ 0x1804260FC (-_QueueUpExtractionWorkItem@CPreviewTitleAreaInner@@AEAAJPEAUIShellItemArray@@KK@Z.c)
 *     ??0CControlPanelIconWorkItem@@QEAA@PEAVElement@DirectUI@@PEAVCControlPanelItem@@_N@Z @ 0x180427440 (--0CControlPanelIconWorkItem@@QEAA@PEAVElement@DirectUI@@PEAVCControlPanelItem@@_N@Z.c)
 * Callees:
 *     <none>
 */

CFrameWorkItem *__fastcall CFrameWorkItem::CFrameWorkItem(CFrameWorkItem *this)
{
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 4) = 0;
  *(_QWORD *)this = &CFrameWorkItem::`vftable';
  *((_DWORD *)this + 2) = 1;
  InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  return this;
}
