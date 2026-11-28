/*
 * XREFs of ??_ECControlPanelViewCallback@@EEAAPEAXI@Z @ 0x1803D1268
 * Callers:
 *     ??_ECControlPanelViewCallback@@GCA@EAAPEAXI@Z @ 0x1801B96B0 (--_ECControlPanelViewCallback@@GCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CBaseShellFolderViewCB@@MEAA@XZ @ 0x180109EBC (--1CBaseShellFolderViewCB@@MEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

CControlPanelViewCallback *__fastcall CControlPanelViewCallback::`vector deleting destructor'(
        CControlPanelViewCallback *this,
        char a2)
{
  *(_QWORD *)this = &CControlPanelViewCallback::`vftable'{for `IShellFolderViewCB'};
  *((_QWORD *)this + 1) = &CCommonPlacesViewCB::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 2) = &CControlPanelViewCallback::`vftable'{for `IFolderViewSettings'};
  *((_QWORD *)this + 3) = &CHomeGroupUserFolderViewCB::`vftable'{for `IFolderViewCapabilities'};
  *((_QWORD *)this + 4) = &CControlPanelViewCallback::`vftable'{for `CObjectWithSite'};
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 10) + 24LL) + 16LL))(*(_QWORD *)(*((_QWORD *)this + 10) + 24LL));
  CBaseShellFolderViewCB::~CBaseShellFolderViewCB(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
