/*
 * XREFs of ??_GCInfoPane@@UEAAPEAXI@Z @ 0x18009BDD0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CElementWithSite@@MEAA@XZ @ 0x180088EF4 (--1CElementWithSite@@MEAA@XZ.c)
 */

CInfoPane *__fastcall CInfoPane::`scalar deleting destructor'(CInfoPane *this, char a2)
{
  *(_QWORD *)this = &CInfoPane::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 24) = &CControlPanelCategoryModule::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 25) = &CControlPanelCategoryModule::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 27) = &CInfoPane::`vftable'{for `IFrameModule'};
  CElementWithSite::~CElementWithSite(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
