/*
 * XREFs of ??_GCFSFolderViewCB@@EEAAPEAXI@Z @ 0x18010A398
 * Callers:
 *     ??_ECFSFolderViewCB@@GCA@EAAPEAXI@Z @ 0x1801BE180 (--_ECFSFolderViewCB@@GCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CBaseShellFolderViewCB@@MEAA@XZ @ 0x180109EBC (--1CBaseShellFolderViewCB@@MEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

CFSFolderViewCB *__fastcall CFSFolderViewCB::`scalar deleting destructor'(CFSFolderViewCB *this, char a2)
{
  HKEY v4; // rcx

  *(_QWORD *)this = &CFSFolderViewCB::`vftable'{for `IShellFolderViewCB'};
  *((_QWORD *)this + 1) = &CFSFolderViewCB::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 2) = &CFSFolderViewCB::`vftable'{for `IFolderViewSettings'};
  *((_QWORD *)this + 3) = &CControlPanelCategoryViewCallback::`vftable'{for `IFolderViewCapabilities'};
  *((_QWORD *)this + 4) = &CFSFolderViewCB::`vftable'{for `CObjectWithSite'};
  v4 = (HKEY)*((_QWORD *)this + 13);
  if ( v4 )
    RegCloseKey(v4);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 10) + 16LL))(*((_QWORD *)this + 10));
  CBaseShellFolderViewCB::~CBaseShellFolderViewCB(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
