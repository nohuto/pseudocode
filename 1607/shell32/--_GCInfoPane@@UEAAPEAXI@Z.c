/*
 * XREFs of ??_GCInfoPane@@UEAAPEAXI@Z @ 0x180110010
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CElementWithSite@@MEAA@XZ @ 0x1801134C0 (--1CElementWithSite@@MEAA@XZ.c)
 */

CInfoPane *__fastcall CInfoPane::`scalar deleting destructor'(CInfoPane *this, char a2)
{
  *(_QWORD *)this = &CInfoPane::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 24) = &CInfoPane::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 25) = &CInfoPane::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 27) = &CInfoPane::`vftable'{for `IFrameModule'};
  CElementWithSite::~CElementWithSite(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
