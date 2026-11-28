/*
 * XREFs of ??_GCCommandModule@@UEAAPEAXI@Z @ 0x1801169A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CElementWithSite@@MEAA@XZ @ 0x1801134C0 (--1CElementWithSite@@MEAA@XZ.c)
 */

CCommandModule *__fastcall CCommandModule::`scalar deleting destructor'(CCommandModule *this, char a2)
{
  *(_QWORD *)this = &CCommandModule::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 24) = &CCommandModule::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 25) = &CCommandModule::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 27) = &CCommandModule::`vftable'{for `IFrameModule'};
  CElementWithSite::~CElementWithSite(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
