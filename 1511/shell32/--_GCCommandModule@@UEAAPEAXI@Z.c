/*
 * XREFs of ??_GCCommandModule@@UEAAPEAXI@Z @ 0x18009FC80
 * Callers:
 *     <none>
 * Callees:
 *     ??1CElementWithSite@@MEAA@XZ @ 0x18009DCA0 (--1CElementWithSite@@MEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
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
