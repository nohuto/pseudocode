/*
 * XREFs of ??0CFrameModule@@QEAA@XZ @ 0x180087F08
 * Callers:
 *     ??0BannerContainer@Banners@FileExplorer@Windows@Microsoft@@QEAA@XZ @ 0x18000A640 (--0BannerContainer@Banners@FileExplorer@Windows@Microsoft@@QEAA@XZ.c)
 *     ??0CPreviewThumbnail@@QEAA@XZ @ 0x18000BBB0 (--0CPreviewThumbnail@@QEAA@XZ.c)
 *     ??0CReadingPaneModule@@QEAA@XZ @ 0x18000D0D8 (--0CReadingPaneModule@@QEAA@XZ.c)
 *     ??$FrameModule_CreateImpl@VCStatusBarModule@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x180010D6C (--$FrameModule_CreateImpl@VCStatusBarModule@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01.c)
 *     ??0SyncProviderRecycleBinsContainer@@QEAA@XZ @ 0x180016BD8 (--0SyncProviderRecycleBinsContainer@@QEAA@XZ.c)
 *     ??$FrameModule_CreateImpl@VCPreviewMetadata@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x180019484 (--$FrameModule_CreateImpl@VCPreviewMetadata@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@.c)
 *     ??$FrameModule_CreateImpl@VCPreviewTitleArea@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x18001B994 (--$FrameModule_CreateImpl@VCPreviewTitleArea@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01.c)
 *     ??$FrameModule_CreateImpl@VCInfoPane@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x18009BCA4 (--$FrameModule_CreateImpl@VCInfoPane@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z.c)
 *     ??$FrameModule_CreateImpl@VCInfoBarHostModule@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x18009DC78 (--$FrameModule_CreateImpl@VCInfoBarHostModule@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV.c)
 *     ??$FrameModule_CreateImpl@VCCommandModule@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x18009DD6C (--$FrameModule_CreateImpl@VCCommandModule@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@.c)
 *     ??$FrameModule_CreateImpl@VCProperTreeModule@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x18009DE60 (--$FrameModule_CreateImpl@VCProperTreeModule@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV0.c)
 *     ??0CSaveControlsModule@@QEAA@XZ @ 0x1800E01BC (--0CSaveControlsModule@@QEAA@XZ.c)
 *     ??0CAppControlsModule@@QEAA@XZ @ 0x1800E0380 (--0CAppControlsModule@@QEAA@XZ.c)
 *     ??$FrameModule_CreateImpl@VCControlPanelCategoryModule@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x1800F988C (--$FrameModule_CreateImpl@VCControlPanelCategoryModule@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PE.c)
 *     ??$FrameModule_CreateImpl@VCSaveDialogPreviewMetadata@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x1800F9D74 (--$FrameModule_CreateImpl@VCSaveDialogPreviewMetadata@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAK.c)
 *     ??$FrameModule_CreateImpl@VCControlPanelNavModule@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x1801A6CB8 (--$FrameModule_CreateImpl@VCControlPanelNavModule@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEA.c)
 *     ??$FrameModule_CreateImpl@VCXElementModule@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x18039B550 (--$FrameModule_CreateImpl@VCXElementModule@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@.c)
 * Callees:
 *     ??0CElementWithSite@@QEAA@XZ @ 0x180089068 (--0CElementWithSite@@QEAA@XZ.c)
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
