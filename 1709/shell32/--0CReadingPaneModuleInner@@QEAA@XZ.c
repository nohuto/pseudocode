/*
 * XREFs of ??0CReadingPaneModuleInner@@QEAA@XZ @ 0x18000903C
 * Callers:
 *     ??$FrameModule_CreateImpl@VCReadingPaneModuleInner@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x1800196BC (--$FrameModule_CreateImpl@VCReadingPaneModuleInner@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEA.c)
 * Callees:
 *     ??0CElementWithSite@@QEAA@XZ @ 0x1800687A4 (--0CElementWithSite@@QEAA@XZ.c)
 */

CReadingPaneModuleInner *__fastcall CReadingPaneModuleInner::CReadingPaneModuleInner(CReadingPaneModuleInner *this)
{
  CReadingPaneModuleInner *result; // rax

  CElementWithSite::CElementWithSite(this);
  *(_QWORD *)this = &CReadingPaneModuleInner::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 24) = &CReadingPaneModuleInner::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 25) = &CReadingPaneModuleInner::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 27) = &CReadingPaneModuleInner::`vftable'{for `IFrameShellViewClient'};
  *((_QWORD *)this + 28) = &CReadingPaneModuleInner::`vftable'{for `IFrameNotificationClient'};
  *((_QWORD *)this + 29) = &CReadingPaneModuleInner::`vftable'{for `IInputObject'};
  *((_QWORD *)this + 30) = &CReadingPaneModuleInner::`vftable'{for `IBrowserActivationEvent'};
  result = this;
  *((_QWORD *)this + 34) = 0LL;
  *((_QWORD *)this + 40) = 0LL;
  return result;
}
