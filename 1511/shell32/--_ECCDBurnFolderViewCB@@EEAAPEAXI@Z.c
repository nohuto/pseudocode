/*
 * XREFs of ??_ECCDBurnFolderViewCB@@EEAAPEAXI@Z @ 0x1803C25F8
 * Callers:
 *     ??_ECCDBurnFolderViewCB@@GCA@EAAPEAXI@Z @ 0x18017D820 (--_ECCDBurnFolderViewCB@@GCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CMergedFolderViewCB@@MEAA@XZ @ 0x1802F01F4 (--1CMergedFolderViewCB@@MEAA@XZ.c)
 *     ?Release@CMergedFolder@@UEAAKXZ @ 0x1802F34E0 (-Release@CMergedFolder@@UEAAKXZ.c)
 */

CCDBurnFolderViewCB *__fastcall CCDBurnFolderViewCB::`vector deleting destructor'(CCDBurnFolderViewCB *this, char a2)
{
  *(_QWORD *)this = &CCDBurnFolderViewCB::`vftable'{for `IShellFolderViewCB'};
  *((_QWORD *)this + 1) = &CSharePointViewFVCB::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 2) = &CCDBurnFolderViewCB::`vftable'{for `IFolderViewSettings'};
  *((_QWORD *)this + 3) = &CCDBurnFolderViewCB::`vftable'{for `IFolderViewCapabilities'};
  *((_QWORD *)this + 4) = &CCDBurnFolderViewCB::`vftable'{for `CObjectWithSite'};
  CMergedFolder::Release(*((CMergedFolder **)this + 11));
  CMergedFolderViewCB::~CMergedFolderViewCB(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
