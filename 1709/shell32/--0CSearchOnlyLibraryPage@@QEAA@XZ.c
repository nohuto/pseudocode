/*
 * XREFs of ??0CSearchOnlyLibraryPage@@QEAA@XZ @ 0x1803A7BD8
 * Callers:
 *     ??$FrameModule_CreateImpl@VCSearchOnlyLibraryPage@@$0A@$0A@$0A@@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x1803A7A00 (--$FrameModule_CreateImpl@VCSearchOnlyLibraryPage@@$0A@$0A@$0A@@@YAJPEAVElement@DirectUI@@PEAKPE.c)
 * Callees:
 *     ??0CBarrierPage@@QEAA@XZ @ 0x1803A7A88 (--0CBarrierPage@@QEAA@XZ.c)
 */

CSearchOnlyLibraryPage *__fastcall CSearchOnlyLibraryPage::CSearchOnlyLibraryPage(CSearchOnlyLibraryPage *this)
{
  CBarrierPage::CBarrierPage(this);
  *(_QWORD *)this = &CSearchOnlyLibraryPage::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 24) = &CEmptyLibraryPage::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 25) = &CBarrierPage::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 27) = &CSearchOnlyLibraryPage::`vftable'{for `IFrameNotificationClient'};
  *((_QWORD *)this + 28) = &CSearchOnlyLibraryPage::`vftable'{for `IFrameFocusHost'};
  *((_QWORD *)this + 29) = &CEmptyLibraryPage::`vftable'{for `IDispatch'};
  return this;
}
