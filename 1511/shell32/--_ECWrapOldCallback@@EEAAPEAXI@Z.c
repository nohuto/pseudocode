/*
 * XREFs of ??_ECWrapOldCallback@@EEAAPEAXI@Z @ 0x1802BCB48
 * Callers:
 *     ??_ECWrapOldCallback@@GCA@EAAPEAXI@Z @ 0x1801782E0 (--_ECWrapOldCallback@@GCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CBaseShellFolderViewCB@@MEAA@XZ @ 0x1800B9EEC (--1CBaseShellFolderViewCB@@MEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

CWrapOldCallback *__fastcall CWrapOldCallback::`vector deleting destructor'(CWrapOldCallback *this, char a2)
{
  __int64 v2; // rdi

  v2 = *((_QWORD *)this + 12);
  *(_QWORD *)this = &CWrapOldCallback::`vftable'{for `IShellFolderViewCB'};
  *((_QWORD *)this + 1) = &CCommonPlacesViewCB::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 2) = &CCommonPlacesViewCB::`vftable'{for `IFolderViewSettings'};
  *((_QWORD *)this + 3) = &CHomeGroupUserFolderViewCB::`vftable'{for `IFolderViewCapabilities'};
  *((_QWORD *)this + 4) = &CWrapOldCallback::`vftable'{for `CObjectWithSite'};
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  CBaseShellFolderViewCB::~CBaseShellFolderViewCB(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
