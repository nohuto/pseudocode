/*
 * XREFs of ??_GCProperTreeModule@@UEAAPEAXI@Z @ 0x1801136E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CElementWithSite@@MEAA@XZ @ 0x1801134C0 (--1CElementWithSite@@MEAA@XZ.c)
 */

CProperTreeModule *__fastcall CProperTreeModule::`scalar deleting destructor'(CProperTreeModule *this, char a2)
{
  *(_QWORD *)this = &CProperTreeModule::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 24) = &CProperTreeModule::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 25) = &CProperTreeModule::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 27) = &CProperTreeModule::`vftable'{for `IFrameModule'};
  CElementWithSite::~CElementWithSite(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
