/*
 * XREFs of ??_GCLayoutFolderCB@@MEAAPEAXI@Z @ 0x180043A58
 * Callers:
 *     ??_ECLayoutFolderCB@@OCA@EAAPEAXI@Z @ 0x180179B20 (--_ECLayoutFolderCB@@OCA@EAAPEAXI@Z.c)
 * Callees:
 *     ?Release@CLayoutFolder@@UEAAKXZ @ 0x180042A80 (-Release@CLayoutFolder@@UEAAKXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CBaseShellFolderViewCB@@MEAA@XZ @ 0x1800B9EEC (--1CBaseShellFolderViewCB@@MEAA@XZ.c)
 */

CLayoutFolderCB *__fastcall CLayoutFolderCB::`scalar deleting destructor'(CLayoutFolderCB *this, char a2)
{
  *(_QWORD *)this = &CLayoutFolderCB::`vftable'{for `IShellFolderViewCB'};
  *((_QWORD *)this + 1) = &CLayoutFolderCB::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 2) = &CBaseShellFolderViewCB::`vftable'{for `IFolderViewSettings'};
  *((_QWORD *)this + 3) = &CControlPanelCategoryViewCallback::`vftable'{for `IFolderViewCapabilities'};
  *((_QWORD *)this + 4) = &CLayoutFolderCB::`vftable'{for `CObjectWithSite'};
  CLayoutFolder::Release(*((CLayoutFolder **)this + 13));
  SysFreeString(*((BSTR *)this + 12));
  CBaseShellFolderViewCB::~CBaseShellFolderViewCB(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
