/*
 * XREFs of ??_GCMenuSite@@MEAAPEAXI@Z @ 0x180494890
 * Callers:
 *     ?Release@CMenuSite@@UEAAKXZ @ 0x180494B50 (-Release@CMenuSite@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CMenuSite *__fastcall CMenuSite::`scalar deleting destructor'(CMenuSite *this, char a2)
{
  *(_QWORD *)this = &CMenuSite::`vftable'{for `IBandSite'};
  *((_QWORD *)this + 1) = &CMenuSite::`vftable'{for `IDeskBarClient'};
  *((_QWORD *)this + 2) = &CMenuSite::`vftable'{for `IOleCommandTarget'};
  *((_QWORD *)this + 3) = &CMenuSite::`vftable'{for `IInputObject'};
  *((_QWORD *)this + 4) = &CMenuSite::`vftable'{for `IInputObjectSite'};
  *((_QWORD *)this + 5) = &CMenuSite::`vftable'{for `IWinEventHandler'};
  *((_QWORD *)this + 6) = &CMenuSite::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 7) = &CMenuSite::`vftable'{for `CImpWndProc'};
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
