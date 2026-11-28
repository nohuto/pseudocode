/*
 * XREFs of ??0CPreviewThumbnail@@QEAA@XZ @ 0x180115B78
 * Callers:
 *     ??$FrameModule_CreateImpl@VCPreviewThumbnail@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x180088D24 (--$FrameModule_CreateImpl@VCPreviewThumbnail@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01.c)
 * Callees:
 *     ??0CFrameModule@@QEAA@XZ @ 0x180113A60 (--0CFrameModule@@QEAA@XZ.c)
 */

CPreviewThumbnail *__fastcall CPreviewThumbnail::CPreviewThumbnail(CPreviewThumbnail *this)
{
  CFrameModule::CFrameModule(this);
  *(_QWORD *)this = &CPreviewThumbnail::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 24) = &CPreviewThumbnail::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 25) = &CPreviewThumbnail::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 27) = &CPreviewThumbnail::`vftable'{for `IFrameModule'};
  *((_QWORD *)this + 28) = &CPreviewThumbnail::`vftable';
  return this;
}
