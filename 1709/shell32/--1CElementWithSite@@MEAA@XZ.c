/*
 * XREFs of ??1CElementWithSite@@MEAA@XZ @ 0x180068774
 * Callers:
 *     ??_GCStatusBarModule@@UEAAPEAXI@Z @ 0x180001970 (--_GCStatusBarModule@@UEAAPEAXI@Z.c)
 *     ??1CPreviewTitleAreaInner@@MEAA@XZ @ 0x180002AEC (--1CPreviewTitleAreaInner@@MEAA@XZ.c)
 *     ??1CPreviewThumbnailInner@@MEAA@XZ @ 0x180003388 (--1CPreviewThumbnailInner@@MEAA@XZ.c)
 *     ??1CDetailsContainer@@UEAA@XZ @ 0x180005438 (--1CDetailsContainer@@UEAA@XZ.c)
 *     ??1CStatusBarModuleInner@@UEAA@XZ @ 0x18000843C (--1CStatusBarModuleInner@@UEAA@XZ.c)
 *     ??1CReadingPaneModuleInner@@MEAA@XZ @ 0x180008F8C (--1CReadingPaneModuleInner@@MEAA@XZ.c)
 *     ??_ECPreviewMetadata@@MEAAPEAXI@Z @ 0x180018280 (--_ECPreviewMetadata@@MEAAPEAXI@Z.c)
 *     ??_GCPreviewTitleArea@@MEAAPEAXI@Z @ 0x180018620 (--_GCPreviewTitleArea@@MEAAPEAXI@Z.c)
 *     ??1CPreviewMetadataInner@@MEAA@XZ @ 0x1800256CC (--1CPreviewMetadataInner@@MEAA@XZ.c)
 *     ??1CCommandModuleInner@@EEAA@XZ @ 0x180068180 (--1CCommandModuleInner@@EEAA@XZ.c)
 *     ??_ECInfoBarHostModuleInner@@UEAAPEAXI@Z @ 0x180068690 (--_ECInfoBarHostModuleInner@@UEAAPEAXI@Z.c)
 *     ??_GCProperTreeModule@@UEAAPEAXI@Z @ 0x18006A360 (--_GCProperTreeModule@@UEAAPEAXI@Z.c)
 *     ??_GCInfoBarHostModule@@UEAAPEAXI@Z @ 0x18006A3F0 (--_GCInfoBarHostModule@@UEAAPEAXI@Z.c)
 *     ??_GCCommandModule@@UEAAPEAXI@Z @ 0x18006A470 (--_GCCommandModule@@UEAAPEAXI@Z.c)
 *     ??_GCInfoPane@@UEAAPEAXI@Z @ 0x18006D860 (--_GCInfoPane@@UEAAPEAXI@Z.c)
 *     ??_GCInfoPaneInner@@MEAAPEAXI@Z @ 0x180086320 (--_GCInfoPaneInner@@MEAAPEAXI@Z.c)
 *     ??_GViewControl@@UEAAPEAXI@Z @ 0x1800DBAB0 (--_GViewControl@@UEAAPEAXI@Z.c)
 *     ??_ECSaveDialogPreviewMetadata@@MEAAPEAXI@Z @ 0x1800DC1A0 (--_ECSaveDialogPreviewMetadata@@MEAAPEAXI@Z.c)
 *     ??_ECSplitButton@@UEAAPEAXI@Z @ 0x1800DFD20 (--_ECSplitButton@@UEAAPEAXI@Z.c)
 *     ??1CControlPanelCategoryModuleInner@@MEAA@XZ @ 0x1800E8A58 (--1CControlPanelCategoryModuleInner@@MEAA@XZ.c)
 *     ??_ECControlPanelCategoryModule@@MEAAPEAXI@Z @ 0x1800EAD50 (--_ECControlPanelCategoryModule@@MEAAPEAXI@Z.c)
 *     ??_GCControlPanelNavModule@@MEAAPEAXI@Z @ 0x1801A29B0 (--_GCControlPanelNavModule@@MEAAPEAXI@Z.c)
 *     ??1CControlPanelNavModuleInner@@MEAA@XZ @ 0x1802C0F64 (--1CControlPanelNavModuleInner@@MEAA@XZ.c)
 *     ??1CXElementModuleInner@@MEAA@XZ @ 0x18039D500 (--1CXElementModuleInner@@MEAA@XZ.c)
 *     ??1CSearchPageText@@EEAA@XZ @ 0x1803A71B0 (--1CSearchPageText@@EEAA@XZ.c)
 *     ??1CBarrierPage@@MEAA@XZ @ 0x1803A7C40 (--1CBarrierPage@@MEAA@XZ.c)
 *     ??_GCOtherUsersBarrierPage@@UEAAPEAXI@Z @ 0x1803A8C70 (--_GCOtherUsersBarrierPage@@UEAAPEAXI@Z.c)
 *     ??_GCControlPanelPage@@UEAAPEAXI@Z @ 0x1804B8EB0 (--_GCControlPanelPage@@UEAAPEAXI@Z.c)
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
