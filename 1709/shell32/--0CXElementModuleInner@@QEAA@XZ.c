/*
 * XREFs of ??0CXElementModuleInner@@QEAA@XZ @ 0x1801A28F0
 * Callers:
 *     ??$FrameModule_CreateImpl@VCXElementModuleInner@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x1801A2824 (--$FrameModule_CreateImpl@VCXElementModuleInner@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEA.c)
 * Callees:
 *     ??0CElementWithSite@@QEAA@XZ @ 0x1800687A4 (--0CElementWithSite@@QEAA@XZ.c)
 */

CXElementModuleInner *__fastcall CXElementModuleInner::CXElementModuleInner(CXElementModuleInner *this)
{
  CElementWithSite::CElementWithSite(this);
  *((_QWORD *)this + 32) = 0LL;
  *((_QWORD *)this + 33) = 0LL;
  *(_QWORD *)this = &CXElementModuleInner::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 24) = &CXElementModuleInner::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 25) = &CXElementModuleInner::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 27) = &CXElementModuleInner::`vftable'{for `IFrameNotificationClient'};
  *((_QWORD *)this + 28) = &CXElementModuleInner::`vftable'{for `IFrameShellViewClient'};
  *((_QWORD *)this + 29) = &CXElementModuleInner::`vftable'{for `IFrameFocusHost'};
  *((_QWORD *)this + 30) = &CXElementModuleInner::`vftable'{for `IInputObject'};
  return this;
}
