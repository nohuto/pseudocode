/*
 * XREFs of ??1CMenuStaticToolbar@@MEAA@XZ @ 0x180029ABC
 * Callers:
 *     ??_GCMenuStaticToolbar@@MEAAPEAXI@Z @ 0x180029B60 (--_GCMenuStaticToolbar@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??1CDelegateDropTarget@@MEAA@XZ @ 0x180029C80 (--1CDelegateDropTarget@@MEAA@XZ.c)
 *     DSA_Destroy @ 0x1800BDCC0 (DSA_Destroy.c)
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
