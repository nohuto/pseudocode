/*
 * XREFs of ??1?$CComPtr@UIPropertyBag@@@ATL@@QEAA@XZ @ 0x1800BA2C4
 * Callers:
 *     ??1CDetailsContainer@@UEAA@XZ @ 0x18000C25C (--1CDetailsContainer@@UEAA@XZ.c)
 *     ?Notify@CReadingPaneModuleInner@@UEAAJPEBG@Z @ 0x18000CA60 (-Notify@CReadingPaneModuleInner@@UEAAJPEBG@Z.c)
 *     ?Update@CReadingPaneModuleHost@@QEAAXH@Z @ 0x18000D134 (-Update@CReadingPaneModuleHost@@QEAAXH@Z.c)
 *     ??1CCommandStateBase@@MEAA@XZ @ 0x18000DA58 (--1CCommandStateBase@@MEAA@XZ.c)
 *     ?_UpdateVisibility@CStatusBarModuleInner@@AEAAXH@Z @ 0x18000E308 (-_UpdateVisibility@CStatusBarModuleInner@@AEAAXH@Z.c)
 *     ?_UpdatePreviewButton@CCommandModuleInner@@AEAAXXZ @ 0x180088398 (-_UpdatePreviewButton@CCommandModuleInner@@AEAAXXZ.c)
 *     GetSearchDepth @ 0x1800BA250 (GetSearchDepth.c)
 *     ??_GCPlayExecute@@UEAAPEAXI@Z @ 0x18021E4E0 (--_GCPlayExecute@@UEAAPEAXI@Z.c)
 *     ?_QueryConnectionAndDisplayState@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAW4tagOFFLINEFILES_CONNECT_STATE@@PEAW4tagOFFLINEFILES_OFFLINE_REASON@@PEAH@Z @ 0x1802261C8 (-_QueryConnectionAndDisplayState@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAW4tagOFFLINEFILES_CON.c)
 *     ?_TogglePane@CCommandModuleInner@@AEAAXPEBG@Z @ 0x1802F0374 (-_TogglePane@CCommandModuleInner@@AEAAXPEBG@Z.c)
 *     ??_ECReadingPaneHostUpdateWorkItem@@EEAAPEAXI@Z @ 0x180397D40 (--_ECReadingPaneHostUpdateWorkItem@@EEAAPEAXI@Z.c)
 *     ?InitNew@CFolderThumbnail@@UEAAJXZ @ 0x1803F9460 (-InitNew@CFolderThumbnail@@UEAAJXZ.c)
 *     ?AddAutoNavigatedTravelEntry@@YAXPEAUIUnknown@@@Z @ 0x180473990 (-AddAutoNavigatedTravelEntry@@YAXPEAUIUnknown@@@Z.c)
 *     ?IsCurrentTravelEntryAutoNavigated@@YAHPEAUIUnknown@@PEAPEAUITravelEntry@@@Z @ 0x180473CA4 (-IsCurrentTravelEntryAutoNavigated@@YAHPEAUIUnknown@@PEAPEAUITravelEntry@@@Z.c)
 *     ?MarkCurrentTravelEntryAutoNavigated@@YAXPEAUIUnknown@@@Z @ 0x180473E84 (-MarkCurrentTravelEntryAutoNavigated@@YAXPEAUIUnknown@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall ATL::CComPtr<IPropertyBag>::~CComPtr<IPropertyBag>(CCallbackPropertyBag **a1)
{
  CCallbackPropertyBag *v1; // rcx
  void (*v2)(void); // rax

  v1 = *a1;
  if ( v1 )
  {
    v2 = *(void (**)(void))(*(_QWORD *)v1 + 16LL);
    if ( (char *)v2 == (char *)CCallbackPropertyBag::Release )
      CCallbackPropertyBag::Release(v1);
    else
      v2();
  }
}
