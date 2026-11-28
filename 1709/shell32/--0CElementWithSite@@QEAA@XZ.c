/*
 * XREFs of ??0CElementWithSite@@QEAA@XZ @ 0x1800687A4
 * Callers:
 *     ??0CPreviewTitleAreaInner@@QEAA@XZ @ 0x180002A34 (--0CPreviewTitleAreaInner@@QEAA@XZ.c)
 *     ??0CPreviewThumbnailInner@@QEAA@XZ @ 0x18000346C (--0CPreviewThumbnailInner@@QEAA@XZ.c)
 *     ??0CDetailsContainer@@QEAA@XZ @ 0x18000577C (--0CDetailsContainer@@QEAA@XZ.c)
 *     ??0CStatusBarModuleInner@@QEAA@XZ @ 0x18000834C (--0CStatusBarModuleInner@@QEAA@XZ.c)
 *     ??0CReadingPaneModuleInner@@QEAA@XZ @ 0x18000903C (--0CReadingPaneModuleInner@@QEAA@XZ.c)
 *     ??0CPreviewMetadataInner@@QEAA@XZ @ 0x180025528 (--0CPreviewMetadataInner@@QEAA@XZ.c)
 *     ??0CCommandModuleInner@@QEAA@XZ @ 0x180068334 (--0CCommandModuleInner@@QEAA@XZ.c)
 *     ??0CInfoBarHostModuleInner@@QEAA@XZ @ 0x18006870C (--0CInfoBarHostModuleInner@@QEAA@XZ.c)
 *     ??0CTemplateBackground@@QEAA@XZ @ 0x180068F08 (--0CTemplateBackground@@QEAA@XZ.c)
 *     ??0CDUISizerElement@@QEAA@XZ @ 0x180069380 (--0CDUISizerElement@@QEAA@XZ.c)
 *     ??0CProperTreeModuleInner@@QEAA@XZ @ 0x18006AE18 (--0CProperTreeModuleInner@@QEAA@XZ.c)
 *     ??0CFrameModule@@QEAA@XZ @ 0x18006D5B8 (--0CFrameModule@@QEAA@XZ.c)
 *     ??0CInfoPaneInner@@QEAA@XZ @ 0x180086390 (--0CInfoPaneInner@@QEAA@XZ.c)
 *     ?Create@CPreviewBackground@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x18008C140 (-Create@CPreviewBackground@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 *     ??0ViewControl@@QEAA@XZ @ 0x1800DBB20 (--0ViewControl@@QEAA@XZ.c)
 *     ??0CSplitButton@@QEAA@XZ @ 0x1800DFDB4 (--0CSplitButton@@QEAA@XZ.c)
 *     ??0CControlPanelPage@@QEAA@XZ @ 0x1800EA05C (--0CControlPanelPage@@QEAA@XZ.c)
 *     ??0CXElementModuleInner@@QEAA@XZ @ 0x1801A28F0 (--0CXElementModuleInner@@QEAA@XZ.c)
 *     ??0CSearchPageText@@QEAA@XZ @ 0x1803A715C (--0CSearchPageText@@QEAA@XZ.c)
 *     ??0CBarrierPage@@QEAA@XZ @ 0x1803A7A88 (--0CBarrierPage@@QEAA@XZ.c)
 *     ??0COtherUsersBarrierPage@@QEAA@XZ @ 0x1803A8C04 (--0COtherUsersBarrierPage@@QEAA@XZ.c)
 *     ??$CreateAndInit@VCNavigateButton@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x1804B8DFC (--$CreateAndInit@VCNavigateButton@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z.c)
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
