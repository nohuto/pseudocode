/*
 * XREFs of ??0CProperTreeModuleInner@@QEAA@XZ @ 0x18006AE18
 * Callers:
 *     ??$FrameModule_CreateImpl@VCProperTreeModuleInner@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x18008A414 (--$FrameModule_CreateImpl@VCProperTreeModuleInner@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEA.c)
 * Callees:
 *     ??0CElementWithSite@@QEAA@XZ @ 0x1800687A4 (--0CElementWithSite@@QEAA@XZ.c)
 */

CProperTreeModuleInner *__fastcall CProperTreeModuleInner::CProperTreeModuleInner(CProperTreeModuleInner *this)
{
  CElementWithSite::CElementWithSite(this);
  *(_QWORD *)this = &CProperTreeModuleInner::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 24) = &CProperTreeModuleInner::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 25) = &CProperTreeModuleInner::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 27) = &CProperTreeModuleInner::`vftable'{for `IFrameNotificationClient'};
  *((_QWORD *)this + 28) = &CProperTreeModuleInner::`vftable'{for `DirectUI::IElementListener'};
  *((_QWORD *)this + 29) = &CProperTreeModuleInner::`vftable'{for `IInputObject'};
  return this;
}
