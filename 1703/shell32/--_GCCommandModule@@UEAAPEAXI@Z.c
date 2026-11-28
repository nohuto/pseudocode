/*
 * XREFs of ??_GCCommandModule@@UEAAPEAXI@Z @ 0x18008AC50
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CElementWithSite@@MEAA@XZ @ 0x180088EF4 (--1CElementWithSite@@MEAA@XZ.c)
 */

CCommandModule *__fastcall CCommandModule::`scalar deleting destructor'(CCommandModule *this, char a2)
{
  *(_QWORD *)this = &CCommandModule::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 24) = &CFrameModule::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 25) = &CFrameModule::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 27) = &CCommandModule::`vftable'{for `IFrameModule'};
  CElementWithSite::~CElementWithSite(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
