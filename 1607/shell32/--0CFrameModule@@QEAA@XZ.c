/*
 * XREFs of ??0CFrameModule@@QEAA@XZ @ 0x180113A60
 * Callers:
 *     ??$FrameModule_CreateImpl@VCControlPanelNavModule@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x18001556C (--$FrameModule_CreateImpl@VCControlPanelNavModule@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEA.c)
 *     ??$FrameModule_CreateImpl@VCPreviewTitleArea@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x180046920 (--$FrameModule_CreateImpl@VCPreviewTitleArea@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01.c)
 *     ??$FrameModule_CreateImpl@VCStatusBarModule@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x180085998 (--$FrameModule_CreateImpl@VCStatusBarModule@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01.c)
 *     ??$FrameModule_CreateImpl@VCProperTreeModule@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x180086780 (--$FrameModule_CreateImpl@VCProperTreeModule@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV0.c)
 *     ??$FrameModule_CreateImpl@VCPreviewMetadata@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x180088850 (--$FrameModule_CreateImpl@VCPreviewMetadata@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@.c)
 *     ??$FrameModule_CreateImpl@VCCommandModule@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x180089470 (--$FrameModule_CreateImpl@VCCommandModule@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@.c)
 *     ??$FrameModule_CreateImpl@VCInfoBarHostModule@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x180089B3C (--$FrameModule_CreateImpl@VCInfoBarHostModule@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV.c)
 *     ??$FrameModule_CreateImpl@VCInfoPane@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x18008AA18 (--$FrameModule_CreateImpl@VCInfoPane@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z.c)
 *     ??0CPreviewThumbnail@@QEAA@XZ @ 0x180115B78 (--0CPreviewThumbnail@@QEAA@XZ.c)
 *     ??0CReadingPaneModule@@QEAA@XZ @ 0x180119560 (--0CReadingPaneModule@@QEAA@XZ.c)
 *     ??0BannerContainer@Banners@FileExplorer@Windows@Microsoft@@QEAA@XZ @ 0x1801222D0 (--0BannerContainer@Banners@FileExplorer@Windows@Microsoft@@QEAA@XZ.c)
 *     ??0CAppControlsModule@@QEAA@XZ @ 0x180130DD4 (--0CAppControlsModule@@QEAA@XZ.c)
 *     ??0CSaveControlsModule@@QEAA@XZ @ 0x180131648 (--0CSaveControlsModule@@QEAA@XZ.c)
 *     ??$FrameModule_CreateImpl@VCSaveDialogPreviewMetadata@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x18013A09C (--$FrameModule_CreateImpl@VCSaveDialogPreviewMetadata@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAK.c)
 *     ??$FrameModule_CreateImpl@VCControlPanelCategoryModule@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x18013CEA4 (--$FrameModule_CreateImpl@VCControlPanelCategoryModule@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PE.c)
 *     ??$FrameModule_CreateImpl@VCXElementModule@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x180428BA0 (--$FrameModule_CreateImpl@VCXElementModule@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@.c)
 * Callees:
 *     ??0CElementWithSite@@QEAA@XZ @ 0x180113650 (--0CElementWithSite@@QEAA@XZ.c)
 */

CFrameModule *__fastcall CFrameModule::CFrameModule(CFrameModule *this)
{
  CElementWithSite::CElementWithSite(this);
  *(_QWORD *)this = &CFrameModule::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 24) = &CFrameModule::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 25) = &CFrameModule::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 27) = &CFrameModule::`vftable'{for `IFrameModule'};
  return this;
}
