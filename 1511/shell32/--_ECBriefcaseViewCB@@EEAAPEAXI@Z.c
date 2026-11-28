/*
 * XREFs of ??_ECBriefcaseViewCB@@EEAAPEAXI@Z @ 0x1802F7C40
 * Callers:
 *     ??_ECBriefcaseViewCB@@GCA@EAAPEAXI@Z @ 0x180179450 (--_ECBriefcaseViewCB@@GCA@EAAPEAXI@Z.c)
 * Callees:
 *     ?Release@CFSFolder@@UEAAKXZ @ 0x180096810 (-Release@CFSFolder@@UEAAKXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CBaseShellFolderViewCB@@MEAA@XZ @ 0x1800B9EEC (--1CBaseShellFolderViewCB@@MEAA@XZ.c)
 */

CBriefcaseViewCB *__fastcall CBriefcaseViewCB::`vector deleting destructor'(CBriefcaseViewCB *this, char a2)
{
  *(_QWORD *)this = &CBriefcaseViewCB::`vftable'{for `IShellFolderViewCB'};
  *((_QWORD *)this + 1) = &CBriefcaseViewCB::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 2) = &CBriefcaseViewCB::`vftable'{for `IFolderViewSettings'};
  *((_QWORD *)this + 3) = &CBriefcaseViewCB::`vftable'{for `IFolderViewCapabilities'};
  *((_QWORD *)this + 4) = &CBriefcaseViewCB::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 10) = &CBriefcaseViewCB::`vftable';
  CFSFolder::Release(*((CFSFolder **)this + 11));
  CBaseShellFolderViewCB::~CBaseShellFolderViewCB(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
