/*
 * XREFs of ??0CContextMenuOnContextMenuArray@@IEAA@XZ @ 0x1804F43E0
 * Callers:
 *     ??0CContextMenuOnContextMenuArrayNoDuplicateVerbs@@IEAA@XZ @ 0x1804F44A4 (--0CContextMenuOnContextMenuArrayNoDuplicateVerbs@@IEAA@XZ.c)
 *     Create_ContextMenuOnContextMenuArray @ 0x1804F68D0 (Create_ContextMenuOnContextMenuArray.c)
 * Callees:
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

CContextMenuOnContextMenuArray *__fastcall CContextMenuOnContextMenuArray::CContextMenuOnContextMenuArray(
        CContextMenuOnContextMenuArray *this)
{
  *((_QWORD *)this + 2) = &CObjectWithSite::`vftable';
  *((_QWORD *)this + 3) = 0LL;
  *(_QWORD *)this = &CContextMenuOnContextMenuArray::`vftable'{for `IContextMenu3'};
  *((_QWORD *)this + 1) = &CContextMenuOnContextMenuArray::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 2) = &CContextMenuOnContextMenuArray::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 4) = &CContextMenuOnContextMenuArrayNoDuplicateVerbs::`vftable'{for `IDefaultFolderMenuInitialize'};
  *((_QWORD *)this + 5) = &CContextMenuOnContextMenuArray::`vftable'{for `IContextMenuForProgInvoke'};
  *((_QWORD *)this + 6) = &CContextMenuOnContextMenuArrayNoDuplicateVerbs::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 7) = 0LL;
  *((_DWORD *)this + 52) = 1;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_DWORD *)this + 20) = 0;
  memset_0((char *)this + 88, 0, 0x28uLL);
  memset_0((char *)this + 128, 0, 0x28uLL);
  memset_0((char *)this + 168, 0, 0x28uLL);
  return this;
}
