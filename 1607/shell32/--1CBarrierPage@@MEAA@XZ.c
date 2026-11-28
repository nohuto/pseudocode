/*
 * XREFs of ??1CBarrierPage@@MEAA@XZ @ 0x180432EB8
 * Callers:
 *     ??_ECSearchOnlyLibraryPage@@UEAAPEAXI@Z @ 0x180432F20 (--_ECSearchOnlyLibraryPage@@UEAAPEAXI@Z.c)
 *     ??_ECOfflineMachinePage@@UEAAPEAXI@Z @ 0x180432F60 (--_ECOfflineMachinePage@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CBarrierPage::~CBarrierPage(CBarrierPage *this)
{
  *(_QWORD *)this = &CBarrierPage::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 24) = &CEmptyLibraryPage::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 25) = &CBarrierPage::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 27) = &CSearchOnlyLibraryPage::`vftable'{for `IFrameNotificationClient'};
  *((_QWORD *)this + 28) = &CBarrierPage::`vftable'{for `IFrameFocusHost'};
  *((_QWORD *)this + 29) = &CEmptyLibraryPage::`vftable'{for `IDispatch'};
  CElementWithSite::~CElementWithSite(this);
}
