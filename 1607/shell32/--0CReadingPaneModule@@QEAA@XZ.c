/*
 * XREFs of ??0CReadingPaneModule@@QEAA@XZ @ 0x180119560
 * Callers:
 *     ??$FrameModule_CreateImpl@VCReadingPaneModule@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x18008CF90 (--$FrameModule_CreateImpl@VCReadingPaneModule@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV0.c)
 * Callees:
 *     ??0CFrameModule@@QEAA@XZ @ 0x180113A60 (--0CFrameModule@@QEAA@XZ.c)
 */

CReadingPaneModule *__fastcall CReadingPaneModule::CReadingPaneModule(CReadingPaneModule *this)
{
  CFrameModule::CFrameModule(this);
  *(_QWORD *)this = &CReadingPaneModule::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 24) = &CReadingPaneModule::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 25) = &CReadingPaneModule::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 27) = &CReadingPaneModule::`vftable'{for `IFrameModule'};
  *((_QWORD *)this + 28) = &CReadingPaneModule::`vftable';
  return this;
}
