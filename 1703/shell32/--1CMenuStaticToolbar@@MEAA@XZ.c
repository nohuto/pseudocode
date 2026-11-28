/*
 * XREFs of ??1CMenuStaticToolbar@@MEAA@XZ @ 0x18002FF10
 * Callers:
 *     ??_GCMenuStaticToolbar@@MEAAPEAXI@Z @ 0x18002FEE0 (--_GCMenuStaticToolbar@@MEAAPEAXI@Z.c)
 * Callees:
 *     DSA_Destroy @ 0x180096A50 (DSA_Destroy.c)
 *     ??1CDelegateDropTarget@@MEAA@XZ @ 0x1800BCB78 (--1CDelegateDropTarget@@MEAA@XZ.c)
 */

void __fastcall CMenuStaticToolbar::~CMenuStaticToolbar(CMenuStaticToolbar *this)
{
  bool v1; // zf
  CDelegateDropTarget *v2; // rdi
  struct _DSA *v4; // rcx

  v1 = (*((_BYTE *)this + 48) & 1) == 0;
  *(_QWORD *)this = &CMenuStaticToolbar::`vftable'{for `IWinEventHandler'};
  v2 = (CMenuStaticToolbar *)((char *)this + 128);
  *((_QWORD *)this + 1) = &CMenuStaticToolbar::`vftable'{for `IObjectWithSite'};
  *((_QWORD *)this + 16) = &CMenuStaticToolbar::`vftable'{for `IDropTarget'};
  *((_QWORD *)this + 17) = &CMenuStaticToolbar::`vftable'{for `IEnterpriseDropTarget'};
  *((_QWORD *)this + 34) = &CMenuStaticToolbar::`vftable';
  if ( v1 )
    DestroyMenu(*((HMENU *)this + 40));
  *((_QWORD *)this + 34) = &CNotifySubclassWndProc::`vftable';
  v4 = (struct _DSA *)*((_QWORD *)this + 35);
  if ( v4 )
  {
    DSA_Destroy(v4);
    *((_QWORD *)this + 35) = 0LL;
  }
  CDelegateDropTarget::~CDelegateDropTarget(v2);
  CMenuToolbarBase::~CMenuToolbarBase(this);
}
