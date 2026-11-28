/*
 * XREFs of ??_GCControlPanelNavModule@@MEAAPEAXI@Z @ 0x1801A29B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CElementWithSite@@MEAA@XZ @ 0x180068774 (--1CElementWithSite@@MEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CControlPanelNavModule *__fastcall CControlPanelNavModule::`scalar deleting destructor'(
        CControlPanelNavModule *this,
        char a2)
{
  *(_QWORD *)this = &CControlPanelNavModule::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 24) = &CControlPanelNavModule::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 25) = &CControlPanelNavModule::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 27) = &CControlPanelNavModule::`vftable'{for `IFrameModule'};
  CElementWithSite::~CElementWithSite(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
