/*
 * XREFs of ??1CElementWithSite@@MEAA@XZ @ 0x18009DCA0
 * Callers:
 *     ??1CXElementModuleInner@@MEAA@XZ @ 0x1800099E0 (--1CXElementModuleInner@@MEAA@XZ.c)
 *     ??_GCStatusBarModule@@UEAAPEAXI@Z @ 0x18000A290 (--_GCStatusBarModule@@UEAAPEAXI@Z.c)
 *     ??_ECPreviewMetadata@@MEAAPEAXI@Z @ 0x180012020 (--_ECPreviewMetadata@@MEAAPEAXI@Z.c)
 *     ??_GCPreviewTitleArea@@MEAAPEAXI@Z @ 0x1800123F0 (--_GCPreviewTitleArea@@MEAAPEAXI@Z.c)
 *     ??_GCControlPanelNavModule@@MEAAPEAXI@Z @ 0x180014270 (--_GCControlPanelNavModule@@MEAAPEAXI@Z.c)
 *     ??1CDetailsContainer@@UEAA@XZ @ 0x18001D3A8 (--1CDetailsContainer@@UEAA@XZ.c)
 *     ??1CPreviewTitleAreaInner@@MEAA@XZ @ 0x18001DC00 (--1CPreviewTitleAreaInner@@MEAA@XZ.c)
 *     ??1CPreviewThumbnailInner@@MEAA@XZ @ 0x18001E410 (--1CPreviewThumbnailInner@@MEAA@XZ.c)
 *     ??1CReadingPaneModuleInner@@MEAA@XZ @ 0x18001EEF4 (--1CReadingPaneModuleInner@@MEAA@XZ.c)
 *     ??1CStatusBarModuleInner@@UEAA@XZ @ 0x18003C5C4 (--1CStatusBarModuleInner@@UEAA@XZ.c)
 *     ??1CControlPanelNavModuleInner@@MEAA@XZ @ 0x180041074 (--1CControlPanelNavModuleInner@@MEAA@XZ.c)
 *     ??1CPreviewMetadataInner@@MEAA@XZ @ 0x180069D48 (--1CPreviewMetadataInner@@MEAA@XZ.c)
 *     ??_GCInfoPaneInner@@MEAAPEAXI@Z @ 0x18009C240 (--_GCInfoPaneInner@@MEAAPEAXI@Z.c)
 *     ??_GCInfoPane@@UEAAPEAXI@Z @ 0x18009C340 (--_GCInfoPane@@UEAAPEAXI@Z.c)
 *     ??1CCommandModuleInner@@EEAA@XZ @ 0x18009D594 (--1CCommandModuleInner@@EEAA@XZ.c)
 *     ??_ECInfoBarHostModuleInner@@UEAAPEAXI@Z @ 0x18009D930 (--_ECInfoBarHostModuleInner@@UEAAPEAXI@Z.c)
 *     ??_GCProperTreeModule@@UEAAPEAXI@Z @ 0x18009FA40 (--_GCProperTreeModule@@UEAAPEAXI@Z.c)
 *     ??_GCInfoBarHostModule@@UEAAPEAXI@Z @ 0x18009FB40 (--_GCInfoBarHostModule@@UEAAPEAXI@Z.c)
 *     ??_GCCommandModule@@UEAAPEAXI@Z @ 0x18009FC80 (--_GCCommandModule@@UEAAPEAXI@Z.c)
 *     ??_GViewControl@@UEAAPEAXI@Z @ 0x18012F950 (--_GViewControl@@UEAAPEAXI@Z.c)
 *     ??_ECSaveDialogPreviewMetadata@@MEAAPEAXI@Z @ 0x1801300A0 (--_ECSaveDialogPreviewMetadata@@MEAAPEAXI@Z.c)
 *     ??_ECSplitButton@@UEAAPEAXI@Z @ 0x180140CA0 (--_ECSplitButton@@UEAAPEAXI@Z.c)
 *     ??1CControlPanelCategoryModuleInner@@MEAA@XZ @ 0x1801426A4 (--1CControlPanelCategoryModuleInner@@MEAA@XZ.c)
 *     ??_ECControlPanelCategoryModule@@MEAAPEAXI@Z @ 0x180150B70 (--_ECControlPanelCategoryModule@@MEAAPEAXI@Z.c)
 *     ??1CSearchPageText@@EEAA@XZ @ 0x180416D2C (--1CSearchPageText@@EEAA@XZ.c)
 *     ??1CBarrierPage@@MEAA@XZ @ 0x1804178C0 (--1CBarrierPage@@MEAA@XZ.c)
 *     ??_GCOtherUsersBarrierPage@@UEAAPEAXI@Z @ 0x180418AB0 (--_GCOtherUsersBarrierPage@@UEAAPEAXI@Z.c)
 *     ??_GCControlPanelPage@@UEAAPEAXI@Z @ 0x180572F80 (--_GCControlPanelPage@@UEAAPEAXI@Z.c)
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
