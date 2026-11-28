/*
 * XREFs of ??_ECCommonPlacesViewCB@@EEAAPEAXI@Z @ 0x180293DE0
 * Callers:
 *     ??_ECCommonPlacesViewCB@@GCA@EAAPEAXI@Z @ 0x180116520 (--_ECCommonPlacesViewCB@@GCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CBaseShellFolderViewCB@@MEAA@XZ @ 0x18007120C (--1CBaseShellFolderViewCB@@MEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CCommonPlacesViewCB *__fastcall CCommonPlacesViewCB::`vector deleting destructor'(CCommonPlacesViewCB *this, char a2)
{
  *(_QWORD *)this = &CCommonPlacesViewCB::`vftable'{for `IShellFolderViewCB'};
  *((_QWORD *)this + 1) = &CCommonPlacesViewCB::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 2) = &CCommonPlacesViewCB::`vftable'{for `IFolderViewSettings'};
  *((_QWORD *)this + 3) = &CHomeGroupUserFolderViewCB::`vftable'{for `IFolderViewCapabilities'};
  *((_QWORD *)this + 4) = &CCommonPlacesViewCB::`vftable'{for `CObjectWithSite'};
  CBaseShellFolderViewCB::~CBaseShellFolderViewCB(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
