/*
 * XREFs of ??0ViewControl@@QEAA@XZ @ 0x1800DFED0
 * Callers:
 *     ?Create@ViewControl@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x1800FAE68 (-Create@ViewControl@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 * Callees:
 *     ??0CElementWithSite@@QEAA@XZ @ 0x180089068 (--0CElementWithSite@@QEAA@XZ.c)
 */

ViewControl *__fastcall ViewControl::ViewControl(ViewControl *this)
{
  CElementWithSite::CElementWithSite(this);
  *(_QWORD *)this = &ViewControl::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 24) = &ViewControl::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 25) = &ViewControl::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 27) = &ViewControl::`vftable'{for `IDispatch'};
  *((_QWORD *)this + 28) = &ViewControl::`vftable'{for `DirectUI::IElementListener'};
  return this;
}
