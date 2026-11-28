/*
 * XREFs of ??1CHomeGroupUserGroupedViewCB@@EEAA@XZ @ 0x18045B550
 * Callers:
 *     ??_ECHomeGroupUserGroupedViewCB@@EEAAPEAXI@Z @ 0x18045B738 (--_ECHomeGroupUserGroupedViewCB@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CHomeGroupUserGroupedViewCB::~CHomeGroupUserGroupedViewCB(CHomeGroupUserGroupedViewCB *this)
{
  __int64 v1; // rdi

  v1 = *((_QWORD *)this + 10);
  *(_QWORD *)this = &CHomeGroupUserGroupedViewCB::`vftable'{for `IShellFolderViewCB'};
  *((_QWORD *)this + 1) = &CHomeGroupUserGroupedViewCB::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 2) = &CHomeGroupUserGroupedViewCB::`vftable'{for `IFolderViewSettings'};
  *((_QWORD *)this + 3) = &CHomeGroupUserFolderViewCB::`vftable'{for `IFolderViewCapabilities'};
  *((_QWORD *)this + 4) = &CHomeGroupUserGroupedViewCB::`vftable'{for `CObjectWithSite'};
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 11) + 16LL))(*((_QWORD *)this + 11));
  CBaseShellFolderViewCB::~CBaseShellFolderViewCB(this);
}
