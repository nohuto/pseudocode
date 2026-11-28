/*
 * XREFs of ??_GCUsersLibrariesDropTarget@@EEAAPEAXI@Z @ 0x1802D1A28
 * Callers:
 *     ??_ECUsersLibrariesDropTarget@@G7EAAPEAXI@Z @ 0x180178650 (--_ECUsersLibrariesDropTarget@@G7EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CIDLDropTarget@@MEAA@XZ @ 0x1801542B8 (--1CIDLDropTarget@@MEAA@XZ.c)
 *     ?_Reset@CUsersLibrariesDropTarget@@AEAAXXZ @ 0x1802D24E0 (-_Reset@CUsersLibrariesDropTarget@@AEAAXXZ.c)
 */

CUsersLibrariesDropTarget *__fastcall CUsersLibrariesDropTarget::`scalar deleting destructor'(
        CUsersLibrariesDropTarget *this,
        char a2)
{
  *(_QWORD *)this = &CUsersLibrariesDropTarget::`vftable'{for `IDropTarget'};
  *((_QWORD *)this + 1) = &CUsersLibrariesDropTarget::`vftable'{for `CObjectWithSite'};
  CUsersLibrariesDropTarget::_Reset(this);
  CIDLDropTarget::~CIDLDropTarget(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
