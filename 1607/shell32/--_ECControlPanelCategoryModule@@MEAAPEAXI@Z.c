/*
 * XREFs of ??_ECControlPanelCategoryModule@@MEAAPEAXI@Z @ 0x18013CFA0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CElementWithSite@@MEAA@XZ @ 0x1801134C0 (--1CElementWithSite@@MEAA@XZ.c)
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
