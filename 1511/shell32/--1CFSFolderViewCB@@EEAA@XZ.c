/*
 * XREFs of ??1CFSFolderViewCB@@EEAA@XZ @ 0x1800578C8
 * Callers:
 *     ??_GCFSFolderViewCB@@EEAAPEAXI@Z @ 0x180057958 (--_GCFSFolderViewCB@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CFSFolderViewCB::~CFSFolderViewCB(CFSFolderViewCB *this)
{
  HKEY v2; // rcx

  *(_QWORD *)this = &CFSFolderViewCB::`vftable'{for `IShellFolderViewCB'};
  *((_QWORD *)this + 1) = &CFSFolderViewCB::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 2) = &CFSFolderViewCB::`vftable'{for `IFolderViewSettings'};
  *((_QWORD *)this + 3) = &CControlPanelCategoryViewCallback::`vftable'{for `IFolderViewCapabilities'};
  *((_QWORD *)this + 4) = &CFSFolderViewCB::`vftable'{for `CObjectWithSite'};
  v2 = (HKEY)*((_QWORD *)this + 13);
  if ( v2 )
    RegCloseKey(v2);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 10) + 16LL))(*((_QWORD *)this + 10));
  CBaseShellFolderViewCB::~CBaseShellFolderViewCB(this);
}
