/*
 * XREFs of ??_ECDecryptWrapperMenu@@EEAAPEAXI@Z @ 0x180439710
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CContextMenuForwarder@@MEAA@XZ @ 0x1803DEEE8 (--1CContextMenuForwarder@@MEAA@XZ.c)
 */

CDecryptWrapperMenu *__fastcall CDecryptWrapperMenu::`vector deleting destructor'(CDecryptWrapperMenu *this, char a2)
{
  *(_QWORD *)this = &CDecryptWrapperMenu::`vftable'{for `IContextMenu3'};
  *((_QWORD *)this + 1) = &CDecryptWrapperMenu::`vftable'{for `IObjectWithSite'};
  *((_QWORD *)this + 2) = &CContextMenuForwarder::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 3) = &CDecryptWrapperMenu::`vftable'{for `IObjectWithSelection'};
  *((_QWORD *)this + 4) = &CDecryptWrapperMenu::`vftable'{for `IDefaultFolderMenuInitialize'};
  *((_QWORD *)this + 5) = &CContextMenuForwarder::`vftable'{for `IContextMenuForProgInvoke'};
  *((_QWORD *)this + 6) = &CDecryptWrapperMenu::`vftable'{for `IServiceProvider'};
  CContextMenuForwarder::~CContextMenuForwarder(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
