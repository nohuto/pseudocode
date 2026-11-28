/*
 * XREFs of ??1?$CComPtr@UIPropertyBag@@@ATL@@QEAA@XZ @ 0x18010FC10
 * Callers:
 *     ??1CDetailsContainer@@UEAA@XZ @ 0x180050AB8 (--1CDetailsContainer@@UEAA@XZ.c)
 *     ?Update@CReadingPaneModuleHost@@QEAAXH@Z @ 0x180050F50 (-Update@CReadingPaneModuleHost@@QEAAXH@Z.c)
 *     GetSearchDepth @ 0x18008956C (GetSearchDepth.c)
 *     ??1CCommandStateBase@@MEAA@XZ @ 0x1800C5730 (--1CCommandStateBase@@MEAA@XZ.c)
 *     ?_UpdatePreviewButton@CCommandModuleInner@@AEAAXXZ @ 0x180116C40 (-_UpdatePreviewButton@CCommandModuleInner@@AEAAXXZ.c)
 *     ?Notify@CReadingPaneModuleInner@@UEAAJPEBG@Z @ 0x180118390 (-Notify@CReadingPaneModuleInner@@UEAAJPEBG@Z.c)
 *     ?_UpdateVisibility@CStatusBarModuleInner@@AEAAXH@Z @ 0x180119FE0 (-_UpdateVisibility@CStatusBarModuleInner@@AEAAXH@Z.c)
 *     ??_ECReadingPaneHostUpdateWorkItem@@EEAAPEAXI@Z @ 0x180177FB0 (--_ECReadingPaneHostUpdateWorkItem@@EEAAPEAXI@Z.c)
 *     ??_GCPlayExecute@@UEAAPEAXI@Z @ 0x1802CE160 (--_GCPlayExecute@@UEAAPEAXI@Z.c)
 *     ?_QueryConnectionAndDisplayState@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAW4tagOFFLINEFILES_CONNECT_STATE@@PEAW4tagOFFLINEFILES_OFFLINE_REASON@@PEAH@Z @ 0x1802D5A9C (-_QueryConnectionAndDisplayState@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAW4tagOFFLINEFILES_CON.c)
 *     ?_TogglePane@CCommandModuleInner@@AEAAXPEBG@Z @ 0x180385E18 (-_TogglePane@CCommandModuleInner@@AEAAXPEBG@Z.c)
 *     ?InitNew@CFolderThumbnail@@UEAAJXZ @ 0x180486840 (-InitNew@CFolderThumbnail@@UEAAJXZ.c)
 *     ?AddAutoNavigatedTravelEntry@@YAXPEAUIUnknown@@@Z @ 0x1804F2248 (-AddAutoNavigatedTravelEntry@@YAXPEAUIUnknown@@@Z.c)
 *     ?IsCurrentTravelEntryAutoNavigated@@YAHPEAUIUnknown@@PEAPEAUITravelEntry@@@Z @ 0x1804F2578 (-IsCurrentTravelEntryAutoNavigated@@YAHPEAUIUnknown@@PEAPEAUITravelEntry@@@Z.c)
 *     ?MarkCurrentTravelEntryAutoNavigated@@YAXPEAUIUnknown@@@Z @ 0x1804F2754 (-MarkCurrentTravelEntryAutoNavigated@@YAXPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?Release@CCallbackPropertyBag@@UEAAKXZ @ 0x18010FBA0 (-Release@CCallbackPropertyBag@@UEAAKXZ.c)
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
