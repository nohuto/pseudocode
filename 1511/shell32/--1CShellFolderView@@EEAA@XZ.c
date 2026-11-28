/*
 * XREFs of ??1CShellFolderView@@EEAA@XZ @ 0x180118328
 * Callers:
 *     ??_ECShellFolderView@@EEAAPEAXI@Z @ 0x1801182F0 (--_ECShellFolderView@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??1CConnectionPoint@@QEAA@XZ @ 0x180117D0C (--1CConnectionPoint@@QEAA@XZ.c)
 *     ?SetSite@CFolder@@UEAAJPEAUIUnknown@@@Z @ 0x18013A530 (-SetSite@CFolder@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?Release@CFolder@@UEAAKXZ @ 0x1805388A0 (-Release@CFolder@@UEAAKXZ.c)
 */

void __fastcall CShellFolderView::~CShellFolderView(CShellFolderView *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CShellFolderView::`vftable'{for `IShellFolderViewDual3'};
  *((_QWORD *)this + 1) = &CShellFolderView::`vftable'{for `IShellService'};
  *((_QWORD *)this + 2) = &CShellFolderView::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 3) = &CShellFolderView::`vftable'{for `CObjectSafety'};
  *((_QWORD *)this + 5) = &CShellFolderView::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 7) = &CShellFolderView::`vftable'{for `CImpIConnectionPointContainer'};
  *((_QWORD *)this + 8) = &CShellFolderView::`vftable'{for `CImpIDispatch'};
  v2 = *((_QWORD *)this + 14);
  if ( v2 )
  {
    CFolder::SetSite((CFolder *)(v2 + 80), 0LL);
    IUnknown_Set((IUnknown **)(*((_QWORD *)this + 14) + 152LL), 0LL);
    CFolder::Release(*((CFolder **)this + 14));
  }
  CConnectionPoint::~CConnectionPoint((CShellFolderView *)((char *)this + 144));
  *((_QWORD *)this + 8) = &CImpIDispatch::`vftable';
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 12);
  *((_QWORD *)this + 7) = &CImpIConnectionPointContainer::`vftable';
  *((_QWORD *)this + 5) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((CRecycleBinManager **)this + 6);
}
