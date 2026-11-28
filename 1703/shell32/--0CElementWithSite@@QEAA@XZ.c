/*
 * XREFs of ??0CElementWithSite@@QEAA@XZ @ 0x180089068
 * Callers:
 *     ??0CPreviewTitleAreaInner@@QEAA@XZ @ 0x18000AF6C (--0CPreviewTitleAreaInner@@QEAA@XZ.c)
 *     ??0CPreviewThumbnailInner@@QEAA@XZ @ 0x18000B82C (--0CPreviewThumbnailInner@@QEAA@XZ.c)
 *     ??0CDetailsContainer@@QEAA@XZ @ 0x18000C324 (--0CDetailsContainer@@QEAA@XZ.c)
 *     ??0CReadingPaneModuleInner@@QEAA@XZ @ 0x18000CFDC (--0CReadingPaneModuleInner@@QEAA@XZ.c)
 *     ??0CStatusBarModuleInner@@QEAA@XZ @ 0x18000F610 (--0CStatusBarModuleInner@@QEAA@XZ.c)
 *     ??0CFrameModule@@QEAA@XZ @ 0x180087F08 (--0CFrameModule@@QEAA@XZ.c)
 *     ??0CCommandModuleInner@@QEAA@XZ @ 0x180088AB4 (--0CCommandModuleInner@@QEAA@XZ.c)
 *     ??0CInfoBarHostModuleInner@@QEAA@XZ @ 0x180088DAC (--0CInfoBarHostModuleInner@@QEAA@XZ.c)
 *     ??0CTemplateBackground@@QEAA@XZ @ 0x1800896A8 (--0CTemplateBackground@@QEAA@XZ.c)
 *     ??0CDUISizerElement@@QEAA@XZ @ 0x180089B88 (--0CDUISizerElement@@QEAA@XZ.c)
 *     ??0CProperTreeModuleInner@@QEAA@XZ @ 0x18008B564 (--0CProperTreeModuleInner@@QEAA@XZ.c)
 *     ?Create@CPreviewBackground@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x18009D89C (-Create@CPreviewBackground@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 *     ??0CPreviewMetadataInner@@QEAA@XZ @ 0x1800A1BD8 (--0CPreviewMetadataInner@@QEAA@XZ.c)
 *     ??0CInfoPaneInner@@QEAA@XZ @ 0x1800A2680 (--0CInfoPaneInner@@QEAA@XZ.c)
 *     ??0ViewControl@@QEAA@XZ @ 0x1800DFED0 (--0ViewControl@@QEAA@XZ.c)
 *     ??0CSplitButton@@QEAA@XZ @ 0x1800E3254 (--0CSplitButton@@QEAA@XZ.c)
 *     ??0CControlPanelPage@@QEAA@XZ @ 0x1800F803C (--0CControlPanelPage@@QEAA@XZ.c)
 *     ??0CXElementModuleInner@@QEAA@XZ @ 0x1801A6E80 (--0CXElementModuleInner@@QEAA@XZ.c)
 *     ??0CSearchPageText@@QEAA@XZ @ 0x1803A509C (--0CSearchPageText@@QEAA@XZ.c)
 *     ??0CBarrierPage@@QEAA@XZ @ 0x1803A5A24 (--0CBarrierPage@@QEAA@XZ.c)
 *     ??0COtherUsersBarrierPage@@QEAA@XZ @ 0x1803A6BF4 (--0COtherUsersBarrierPage@@QEAA@XZ.c)
 *     ??$CreateAndInit@VCNavigateButton@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x1804B6B6C (--$CreateAndInit@VCNavigateButton@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 * Callees:
 *     <none>
 */

CElementWithSite *__fastcall CElementWithSite::CElementWithSite(CElementWithSite *this)
{
  DirectUI::Element::Element(this);
  *(_QWORD *)this = &CElementWithSite::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 24) = &CControlPanelPage::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 25) = &CPreviewBackground::`vftable';
  return this;
}
