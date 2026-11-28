/*
 * XREFs of ??1CElementWithSite@@MEAA@XZ @ 0x1801134C0
 * Callers:
 *     ??1CControlPanelNavModuleInner@@MEAA@XZ @ 0x18000847C (--1CControlPanelNavModuleInner@@MEAA@XZ.c)
 *     ??_GCControlPanelNavModule@@MEAAPEAXI@Z @ 0x180015680 (--_GCControlPanelNavModule@@MEAAPEAXI@Z.c)
 *     ??_GCPreviewTitleArea@@MEAAPEAXI@Z @ 0x180046A40 (--_GCPreviewTitleArea@@MEAAPEAXI@Z.c)
 *     ??_GCInfoPaneInner@@MEAAPEAXI@Z @ 0x1800500C0 (--_GCInfoPaneInner@@MEAAPEAXI@Z.c)
 *     ??1CDetailsContainer@@UEAA@XZ @ 0x180050AB8 (--1CDetailsContainer@@UEAA@XZ.c)
 *     ??_ECPreviewMetadata@@MEAAPEAXI@Z @ 0x180088960 (--_ECPreviewMetadata@@MEAAPEAXI@Z.c)
 *     ??_ECInfoBarHostModuleInner@@UEAAPEAXI@Z @ 0x18009CE10 (--_ECInfoBarHostModuleInner@@UEAAPEAXI@Z.c)
 *     ??_GCInfoPane@@UEAAPEAXI@Z @ 0x180110010 (--_GCInfoPane@@UEAAPEAXI@Z.c)
 *     ??_GCInfoBarHostModule@@UEAAPEAXI@Z @ 0x180113440 (--_GCInfoBarHostModule@@UEAAPEAXI@Z.c)
 *     ??_GCProperTreeModule@@UEAAPEAXI@Z @ 0x1801136E0 (--_GCProperTreeModule@@UEAAPEAXI@Z.c)
 *     ??1CPreviewThumbnailInner@@MEAA@XZ @ 0x1801166EC (--1CPreviewThumbnailInner@@MEAA@XZ.c)
 *     ??_GCCommandModule@@UEAAPEAXI@Z @ 0x1801169A0 (--_GCCommandModule@@UEAAPEAXI@Z.c)
 *     ??1CCommandModuleInner@@EEAA@XZ @ 0x1801180F0 (--1CCommandModuleInner@@EEAA@XZ.c)
 *     ??1CReadingPaneModuleInner@@MEAA@XZ @ 0x180118C58 (--1CReadingPaneModuleInner@@MEAA@XZ.c)
 *     ??1CPreviewMetadataInner@@MEAA@XZ @ 0x1801191E4 (--1CPreviewMetadataInner@@MEAA@XZ.c)
 *     ??1CPreviewTitleAreaInner@@MEAA@XZ @ 0x180119888 (--1CPreviewTitleAreaInner@@MEAA@XZ.c)
 *     ??1CStatusBarModuleInner@@UEAA@XZ @ 0x18011B344 (--1CStatusBarModuleInner@@UEAA@XZ.c)
 *     ??_ECSplitButton@@UEAAPEAXI@Z @ 0x180122C00 (--_ECSplitButton@@UEAAPEAXI@Z.c)
 *     ??_GViewControl@@UEAAPEAXI@Z @ 0x180123320 (--_GViewControl@@UEAAPEAXI@Z.c)
 *     ??1CControlPanelCategoryModuleInner@@MEAA@XZ @ 0x18012A0B4 (--1CControlPanelCategoryModuleInner@@MEAA@XZ.c)
 *     ??_GCStatusBarModule@@UEAAPEAXI@Z @ 0x180130DA0 (--_GCStatusBarModule@@UEAAPEAXI@Z.c)
 *     ??_ECSaveDialogPreviewMetadata@@MEAAPEAXI@Z @ 0x18013A210 (--_ECSaveDialogPreviewMetadata@@MEAAPEAXI@Z.c)
 *     ??_ECControlPanelCategoryModule@@MEAAPEAXI@Z @ 0x18013CFA0 (--_ECControlPanelCategoryModule@@MEAAPEAXI@Z.c)
 *     ??_GCControlPanelPage@@UEAAPEAXI@Z @ 0x180358B40 (--_GCControlPanelPage@@UEAAPEAXI@Z.c)
 *     ??1CXElementModuleInner@@MEAA@XZ @ 0x180428D48 (--1CXElementModuleInner@@MEAA@XZ.c)
 *     ??1CSearchPageText@@EEAA@XZ @ 0x1804323C0 (--1CSearchPageText@@EEAA@XZ.c)
 *     ??1CBarrierPage@@MEAA@XZ @ 0x180432EB8 (--1CBarrierPage@@MEAA@XZ.c)
 *     ??_GCOtherUsersBarrierPage@@UEAAPEAXI@Z @ 0x180433FC0 (--_GCOtherUsersBarrierPage@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CElementWithSite::~CElementWithSite(CElementWithSite *this)
{
  *(_QWORD *)this = &CElementWithSite::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 24) = &CControlPanelPage::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 25) = &CPreviewBackground::`vftable';
  DirectUI::Element::~Element(this);
}
