/*
 * XREFs of ??1?$CComPtr@UIPropertyBag@@@ATL@@QEAA@XZ @ 0x1800D0758
 * Callers:
 *     ??1CCommandStateBase@@MEAA@XZ @ 0x18000C4F0 (--1CCommandStateBase@@MEAA@XZ.c)
 *     ??1CDetailsContainer@@UEAA@XZ @ 0x18001D3A8 (--1CDetailsContainer@@UEAA@XZ.c)
 *     ?Notify@CReadingPaneModuleInner@@UEAAJPEBG@Z @ 0x18001E780 (-Notify@CReadingPaneModuleInner@@UEAAJPEBG@Z.c)
 *     ?Update@CReadingPaneModuleHost@@QEAAXH@Z @ 0x18001F220 (-Update@CReadingPaneModuleHost@@QEAAXH@Z.c)
 *     ?_EnsureCanonicalName@CFolderTypeDescription@@AEAAJXZ @ 0x1800208C8 (-_EnsureCanonicalName@CFolderTypeDescription@@AEAAJXZ.c)
 *     ?_UpdateVisibility@CStatusBarModuleInner@@AEAAXH@Z @ 0x18003B268 (-_UpdateVisibility@CStatusBarModuleInner@@AEAAXH@Z.c)
 *     ?_UpdatePreviewButton@CCommandModuleInner@@AEAAXXZ @ 0x18009D184 (-_UpdatePreviewButton@CCommandModuleInner@@AEAAXXZ.c)
 *     GetSearchDepth @ 0x1800D06DC (GetSearchDepth.c)
 *     ??_GCPlayExecute@@UEAAPEAXI@Z @ 0x18026E1F0 (--_GCPlayExecute@@UEAAPEAXI@Z.c)
 *     ?_QueryConnectionAndDisplayState@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAW4tagOFFLINEFILES_CONNECT_STATE@@PEAW4tagOFFLINEFILES_OFFLINE_REASON@@PEAH@Z @ 0x180275E98 (-_QueryConnectionAndDisplayState@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAW4tagOFFLINEFILES_CON.c)
 *     ?_TogglePane@CCommandModuleInner@@AEAAXPEBG@Z @ 0x180387E8C (-_TogglePane@CCommandModuleInner@@AEAAXPEBG@Z.c)
 *     ??_ECReadingPaneHostUpdateWorkItem@@EEAAPEAXI@Z @ 0x1804093E0 (--_ECReadingPaneHostUpdateWorkItem@@EEAAPEAXI@Z.c)
 *     ?InitNew@CFolderThumbnail@@UEAAJXZ @ 0x180465AD0 (-InitNew@CFolderThumbnail@@UEAAJXZ.c)
 *     ?AddAutoNavigatedTravelEntry@@YAXPEAUIUnknown@@@Z @ 0x18050CD08 (-AddAutoNavigatedTravelEntry@@YAXPEAUIUnknown@@@Z.c)
 *     ?IsCurrentTravelEntryAutoNavigated@@YAHPEAUIUnknown@@PEAPEAUITravelEntry@@@Z @ 0x18050D078 (-IsCurrentTravelEntryAutoNavigated@@YAHPEAUIUnknown@@PEAPEAUITravelEntry@@@Z.c)
 *     ?MarkCurrentTravelEntryAutoNavigated@@YAXPEAUIUnknown@@@Z @ 0x18050D298 (-MarkCurrentTravelEntryAutoNavigated@@YAXPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?Release@CCallbackPropertyBag@@UEAAKXZ @ 0x18009BDF0 (-Release@CCallbackPropertyBag@@UEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall ATL::CComPtr<IPropertyBag>::~CComPtr<IPropertyBag>(CCallbackPropertyBag **a1)
{
  __int64 (__fastcall *v1)(CCallbackPropertyBag *); // rdi
  __int64 result; // rax

  if ( *a1 )
  {
    v1 = *(__int64 (__fastcall **)(CCallbackPropertyBag *))(*(_QWORD *)*a1 + 16LL);
    if ( v1 == CCallbackPropertyBag::Release )
      return CCallbackPropertyBag::Release(*a1);
    else
      return v1(*a1);
  }
  return result;
}
