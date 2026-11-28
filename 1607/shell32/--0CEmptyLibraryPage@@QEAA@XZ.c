/*
 * XREFs of ??0CEmptyLibraryPage@@QEAA@XZ @ 0x180432D38
 * Callers:
 *     ??$FrameModule_CreateImpl@VCEmptyLibraryPage@@$0A@$0A@$0A@@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x180432B24 (--$FrameModule_CreateImpl@VCEmptyLibraryPage@@$0A@$0A@$0A@@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV.c)
 * Callees:
 *     ??0CBarrierPage@@QEAA@XZ @ 0x180432CC8 (--0CBarrierPage@@QEAA@XZ.c)
 */

CEmptyLibraryPage *__fastcall CEmptyLibraryPage::CEmptyLibraryPage(CEmptyLibraryPage *this)
{
  CBarrierPage::CBarrierPage(this);
  *(_QWORD *)this = &CEmptyLibraryPage::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 24) = &CEmptyLibraryPage::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 25) = &CBarrierPage::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 27) = &CEmptyLibraryPage::`vftable'{for `IFrameNotificationClient'};
  *((_QWORD *)this + 28) = &CBarrierPage::`vftable'{for `IFrameFocusHost'};
  *((_QWORD *)this + 29) = &CEmptyLibraryPage::`vftable'{for `IDispatch'};
  return this;
}
