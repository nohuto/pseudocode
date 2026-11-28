/*
 * XREFs of ??0CEmptyLibraryPage@@QEAA@XZ @ 0x1803A5A8C
 * Callers:
 *     ??$FrameModule_CreateImpl@VCEmptyLibraryPage@@$0A@$0A@$0A@@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x1803A588C (--$FrameModule_CreateImpl@VCEmptyLibraryPage@@$0A@$0A@$0A@@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV.c)
 * Callees:
 *     ??0CBarrierPage@@QEAA@XZ @ 0x1803A5A24 (--0CBarrierPage@@QEAA@XZ.c)
 */

CEmptyLibraryPage *__fastcall CEmptyLibraryPage::CEmptyLibraryPage(CEmptyLibraryPage *this)
{
  CBarrierPage::CBarrierPage(this);
  *(_QWORD *)this = &CEmptyLibraryPage::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 24) = &CEmptyLibraryPage::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 25) = &CBarrierPage::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 27) = &CEmptyLibraryPage::`vftable'{for `IFrameNotificationClient'};
  *((_QWORD *)this + 28) = &COfflineMachinePage::`vftable'{for `IFrameFocusHost'};
  *((_QWORD *)this + 29) = &CEmptyLibraryPage::`vftable'{for `IDispatch'};
  return this;
}
