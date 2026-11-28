/*
 * XREFs of ??_ECControlPanelCategoryModule@@MEAAPEAXI@Z @ 0x180150B70
 * Callers:
 *     <none>
 * Callees:
 *     ??1CElementWithSite@@MEAA@XZ @ 0x18009DCA0 (--1CElementWithSite@@MEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CControlPanelCategoryModule *__fastcall CControlPanelCategoryModule::`vector deleting destructor'(
        CControlPanelCategoryModule *this,
        char a2)
{
  *(_QWORD *)this = &CControlPanelCategoryModule::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 24) = &CControlPanelCategoryModule::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 25) = &CControlPanelCategoryModule::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 27) = &CControlPanelCategoryModule::`vftable'{for `IFrameModule'};
  CElementWithSite::~CElementWithSite(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
