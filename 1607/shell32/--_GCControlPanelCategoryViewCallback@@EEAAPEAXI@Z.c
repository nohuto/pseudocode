/*
 * XREFs of ??_GCControlPanelCategoryViewCallback@@EEAAPEAXI@Z @ 0x180137990
 * Callers:
 *     ??_ECControlPanelCategoryViewCallback@@GCA@EAAPEAXI@Z @ 0x1801B87B0 (--_ECControlPanelCategoryViewCallback@@GCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Release@CControlPanelCategoryFolder@@UEAAKXZ @ 0x1800FEBE0 (-Release@CControlPanelCategoryFolder@@UEAAKXZ.c)
 *     ??1CBaseShellFolderViewCB@@MEAA@XZ @ 0x180109EBC (--1CBaseShellFolderViewCB@@MEAA@XZ.c)
 */

CControlPanelCategoryViewCallback *__fastcall CControlPanelCategoryViewCallback::`scalar deleting destructor'(
        CControlPanelCategoryViewCallback *this,
        char a2)
{
  *(_QWORD *)this = &CControlPanelCategoryViewCallback::`vftable'{for `IShellFolderViewCB'};
  *((_QWORD *)this + 1) = &CControlPanelCategoryViewCallback::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 2) = &CBaseShellFolderViewCB::`vftable'{for `IFolderViewSettings'};
  *((_QWORD *)this + 3) = &CControlPanelCategoryViewCallback::`vftable'{for `IFolderViewCapabilities'};
  *((_QWORD *)this + 4) = &CControlPanelCategoryViewCallback::`vftable'{for `CObjectWithSite'};
  CControlPanelCategoryFolder::Release(*((CControlPanelCategoryFolder **)this + 10));
  CBaseShellFolderViewCB::~CBaseShellFolderViewCB(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
