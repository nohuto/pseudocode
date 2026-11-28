/*
 * XREFs of ??_GCInfoPaneInner@@MEAAPEAXI@Z @ 0x1800500C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CElementWithSite@@MEAA@XZ @ 0x1801134C0 (--1CElementWithSite@@MEAA@XZ.c)
 */

CInfoPaneInner *__fastcall CInfoPaneInner::`scalar deleting destructor'(CInfoPaneInner *this, char a2)
{
  *(_QWORD *)this = &CInfoPaneInner::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 24) = &CInfoPaneInner::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 25) = &CInfoPaneInner::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 27) = &CInfoPaneInner::`vftable'{for `IFrameNotificationClient'};
  *((_QWORD *)this + 28) = &CInfoPaneInner::`vftable'{for `IFrameShellViewClient'};
  CElementWithSite::~CElementWithSite(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
