/*
 * XREFs of ??1CElementWithSite@@MEAA@XZ @ 0x180088EF4
 * Callers:
 *     ??1CPreviewTitleAreaInner@@MEAA@XZ @ 0x18000AE88 (--1CPreviewTitleAreaInner@@MEAA@XZ.c)
 *     ??1CPreviewThumbnailInner@@MEAA@XZ @ 0x18000B6E8 (--1CPreviewThumbnailInner@@MEAA@XZ.c)
 *     ??1CDetailsContainer@@UEAA@XZ @ 0x18000C25C (--1CDetailsContainer@@UEAA@XZ.c)
 *     ??1CReadingPaneModuleInner@@MEAA@XZ @ 0x18000CF2C (--1CReadingPaneModuleInner@@MEAA@XZ.c)
 *     ??1CStatusBarModuleInner@@UEAA@XZ @ 0x18000F53C (--1CStatusBarModuleInner@@UEAA@XZ.c)
 *     ??_ECPreviewMetadata@@MEAAPEAXI@Z @ 0x180019590 (--_ECPreviewMetadata@@MEAAPEAXI@Z.c)
 *     ??_GCPreviewTitleArea@@MEAAPEAXI@Z @ 0x18001BAA0 (--_GCPreviewTitleArea@@MEAAPEAXI@Z.c)
 *     ??1CCommandModuleInner@@EEAA@XZ @ 0x180088964 (--1CCommandModuleInner@@EEAA@XZ.c)
 *     ??_ECInfoBarHostModuleInner@@UEAAPEAXI@Z @ 0x180088D30 (--_ECInfoBarHostModuleInner@@UEAAPEAXI@Z.c)
 *     ??_GCProperTreeModule@@UEAAPEAXI@Z @ 0x18008AAD0 (--_GCProperTreeModule@@UEAAPEAXI@Z.c)
 *     ??_GCInfoBarHostModule@@UEAAPEAXI@Z @ 0x18008AB50 (--_GCInfoBarHostModule@@UEAAPEAXI@Z.c)
 *     ??_GCCommandModule@@UEAAPEAXI@Z @ 0x18008AC50 (--_GCCommandModule@@UEAAPEAXI@Z.c)
 *     ??_GCInfoPane@@UEAAPEAXI@Z @ 0x18009BDD0 (--_GCInfoPane@@UEAAPEAXI@Z.c)
 *     ??1CPreviewMetadataInner@@MEAA@XZ @ 0x1800A1B08 (--1CPreviewMetadataInner@@MEAA@XZ.c)
 *     ??_GCInfoPaneInner@@MEAAPEAXI@Z @ 0x1800A2610 (--_GCInfoPaneInner@@MEAAPEAXI@Z.c)
 *     ??_GViewControl@@UEAAPEAXI@Z @ 0x1800DFE60 (--_GViewControl@@UEAAPEAXI@Z.c)
 *     ??_GCStatusBarModule@@UEAAPEAXI@Z @ 0x1800E0190 (--_GCStatusBarModule@@UEAAPEAXI@Z.c)
 *     ??_ECSaveDialogPreviewMetadata@@MEAAPEAXI@Z @ 0x1800E0880 (--_ECSaveDialogPreviewMetadata@@MEAAPEAXI@Z.c)
 *     ??_ECSplitButton@@UEAAPEAXI@Z @ 0x1800E31C0 (--_ECSplitButton@@UEAAPEAXI@Z.c)
 *     ??1CControlPanelCategoryModuleInner@@MEAA@XZ @ 0x1800E708C (--1CControlPanelCategoryModuleInner@@MEAA@XZ.c)
 *     ??_ECControlPanelCategoryModule@@MEAAPEAXI@Z @ 0x1800F9990 (--_ECControlPanelCategoryModule@@MEAAPEAXI@Z.c)
 *     ??_GCControlPanelNavModule@@MEAAPEAXI@Z @ 0x1801A6F40 (--_GCControlPanelNavModule@@MEAAPEAXI@Z.c)
 *     ??_GCControlPanelPage@@UEAAPEAXI@Z @ 0x1801A6FB0 (--_GCControlPanelPage@@UEAAPEAXI@Z.c)
 *     ??1CControlPanelNavModuleInner@@MEAA@XZ @ 0x1802C2680 (--1CControlPanelNavModuleInner@@MEAA@XZ.c)
 *     ??1CXElementModuleInner@@MEAA@XZ @ 0x18039B6F0 (--1CXElementModuleInner@@MEAA@XZ.c)
 *     ??1CSearchPageText@@EEAA@XZ @ 0x1803A50F0 (--1CSearchPageText@@EEAA@XZ.c)
 *     ??1CBarrierPage@@MEAA@XZ @ 0x1803A5BDC (--1CBarrierPage@@MEAA@XZ.c)
 *     ??_GCOtherUsersBarrierPage@@UEAAPEAXI@Z @ 0x1803A6C60 (--_GCOtherUsersBarrierPage@@UEAAPEAXI@Z.c)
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
