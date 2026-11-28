/*
 * XREFs of ??0CElementWithSite@@QEAA@XZ @ 0x18009DCD4
 * Callers:
 *     ??0CXElementModuleInner@@QEAA@XZ @ 0x18000A194 (--0CXElementModuleInner@@QEAA@XZ.c)
 *     ??0CDetailsContainer@@QEAA@XZ @ 0x18001D474 (--0CDetailsContainer@@QEAA@XZ.c)
 *     ??0CPreviewTitleAreaInner@@QEAA@XZ @ 0x18001DB6C (--0CPreviewTitleAreaInner@@QEAA@XZ.c)
 *     ??0CPreviewThumbnailInner@@QEAA@XZ @ 0x18001E524 (--0CPreviewThumbnailInner@@QEAA@XZ.c)
 *     ??0CReadingPaneModuleInner@@QEAA@XZ @ 0x18001EFC0 (--0CReadingPaneModuleInner@@QEAA@XZ.c)
 *     ??0CStatusBarModuleInner@@QEAA@XZ @ 0x18003C6B0 (--0CStatusBarModuleInner@@QEAA@XZ.c)
 *     ??0CPreviewMetadataInner@@QEAA@XZ @ 0x180069F00 (--0CPreviewMetadataInner@@QEAA@XZ.c)
 *     ??0CInfoPaneInner@@QEAA@XZ @ 0x18009C2B4 (--0CInfoPaneInner@@QEAA@XZ.c)
 *     ??0CCommandModuleInner@@QEAA@XZ @ 0x18009D744 (--0CCommandModuleInner@@QEAA@XZ.c)
 *     ??0CInfoBarHostModuleInner@@QEAA@XZ @ 0x18009D9B4 (--0CInfoBarHostModuleInner@@QEAA@XZ.c)
 *     ??0CFrameModule@@QEAA@XZ @ 0x18009DBE0 (--0CFrameModule@@QEAA@XZ.c)
 *     ??0CTemplateBackground@@QEAA@XZ @ 0x18009E550 (--0CTemplateBackground@@QEAA@XZ.c)
 *     ??0CDUISizerElement@@QEAA@XZ @ 0x18009EA40 (--0CDUISizerElement@@QEAA@XZ.c)
 *     ??0CProperTreeModuleInner@@QEAA@XZ @ 0x1800A05E0 (--0CProperTreeModuleInner@@QEAA@XZ.c)
 *     ?Create@CPreviewBackground@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x1800DAC64 (-Create@CPreviewBackground@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 *     ??0CControlPanelPage@@QEAA@XZ @ 0x180120E20 (--0CControlPanelPage@@QEAA@XZ.c)
 *     ??0ViewControl@@QEAA@XZ @ 0x18012F3D8 (--0ViewControl@@QEAA@XZ.c)
 *     ??0CSplitButton@@QEAA@XZ @ 0x180140D3C (--0CSplitButton@@QEAA@XZ.c)
 *     ??0CSearchPageText@@QEAA@XZ @ 0x180416CD0 (--0CSearchPageText@@QEAA@XZ.c)
 *     ??0CBarrierPage@@QEAA@XZ @ 0x1804176EC (--0CBarrierPage@@QEAA@XZ.c)
 *     ??0COtherUsersBarrierPage@@QEAA@XZ @ 0x180418A40 (--0COtherUsersBarrierPage@@QEAA@XZ.c)
 *     ??$CreateAndInit@VCNavigateButton@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x180572ECC (--$CreateAndInit@VCNavigateButton@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z.c)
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
