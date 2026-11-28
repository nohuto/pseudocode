/*
 * XREFs of ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x18011D6E0
 * Callers:
 *     ?_FetchThumbnail@CPreviewThumbnailInner@@AEAAJPEAVCThumbnailControlHost@@UtagSIZE@@@Z @ 0x180002E30 (-_FetchThumbnail@CPreviewThumbnailInner@@AEAAJPEAVCThumbnailControlHost@@UtagSIZE@@@Z.c)
 *     ??1CReadingPaneModuleHost@@EEAA@XZ @ 0x180051414 (--1CReadingPaneModuleHost@@EEAA@XZ.c)
 *     ??1CPreviewThumbnailInner@@MEAA@XZ @ 0x1801166EC (--1CPreviewThumbnailInner@@MEAA@XZ.c)
 *     ??1CReadingPaneModuleInner@@MEAA@XZ @ 0x180118C58 (--1CReadingPaneModuleInner@@MEAA@XZ.c)
 *     ?_StartGetPropertiesWorkItem@CStatusBarModuleInner@@AEAAJ_N@Z @ 0x18011A0DC (-_StartGetPropertiesWorkItem@CStatusBarModuleInner@@AEAAJ_N@Z.c)
 *     ??1CStatusBarModuleInner@@UEAA@XZ @ 0x18011B344 (--1CStatusBarModuleInner@@UEAA@XZ.c)
 *     ?_QueueUpdateWorkItem@CReadingPaneModuleInner@@IEAAJAEBUREADINGPANE_UPDATE_PARAMS@@@Z @ 0x180177BF0 (-_QueueUpdateWorkItem@CReadingPaneModuleInner@@IEAAJAEBUREADINGPANE_UPDATE_PARAMS@@@Z.c)
 *     ?_QueueUpdateWorkItem@CReadingPaneModuleHost@@AEAAJAEBUREADINGPANEHOST_UPDATE_PARAMS@@@Z @ 0x180177D60 (-_QueueUpdateWorkItem@CReadingPaneModuleHost@@AEAAJAEBUREADINGPANEHOST_UPDATE_PARAMS@@@Z.c)
 *     ?_SyncPrefetch@CItemThumbnail@@AEAAJHH@Z @ 0x180334380 (-_SyncPrefetch@CItemThumbnail@@AEAAJHH@Z.c)
 *     ?_QueueUpFetchWorkItem@CPreviewThumbnailInner@@AEAAJAEBUSELECTION_DEVIRTUALIZATION_PARAMS@@@Z @ 0x180422BE8 (-_QueueUpFetchWorkItem@CPreviewThumbnailInner@@AEAAJAEBUSELECTION_DEVIRTUALIZATION_PARAMS@@@Z.c)
 * Callees:
 *     ?Release@CFrameWorkItem@@UEAAKXZ @ 0x18011C5F0 (-Release@CFrameWorkItem@@UEAAKXZ.c)
 */

void __fastcall ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(CFrameWorkItem **a1)
{
  CFrameWorkItem *v1; // rcx
  void (*v2)(void); // rax

  v1 = *a1;
  if ( v1 )
  {
    v2 = *(void (**)(void))(*(_QWORD *)v1 + 16LL);
    if ( (char *)v2 == (char *)CFrameWorkItem::Release )
      CFrameWorkItem::Release(v1);
    else
      v2();
  }
}
