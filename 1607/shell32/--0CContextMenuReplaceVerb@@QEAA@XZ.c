/*
 * XREFs of ??0CContextMenuReplaceVerb@@QEAA@XZ @ 0x1804F40A4
 * Callers:
 *     Create_ContextMenuReplaceVerbs @ 0x1804F5BB0 (Create_ContextMenuReplaceVerbs.c)
 * Callees:
 *     ??0CContextMenuOnContextMenuArray@@IEAA@XZ @ 0x18015F06C (--0CContextMenuOnContextMenuArray@@IEAA@XZ.c)
 */

CContextMenuReplaceVerb *__fastcall CContextMenuReplaceVerb::CContextMenuReplaceVerb(CContextMenuReplaceVerb *this)
{
  CContextMenuOnContextMenuArray::CContextMenuOnContextMenuArray(this);
  *(_QWORD *)this = &CContextMenuReplaceVerb::`vftable'{for `IContextMenu3'};
  *((_QWORD *)this + 1) = &CContextMenuOnContextMenuArrayNoDuplicateVerbs::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 2) = &CContextMenuReplaceVerb::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 4) = &CContextMenuOnContextMenuArrayNoDuplicateVerbs::`vftable'{for `IDefaultFolderMenuInitialize'};
  *((_QWORD *)this + 5) = &CContextMenuOnContextMenuArrayNoDuplicateVerbs::`vftable'{for `IContextMenuForProgInvoke'};
  *((_QWORD *)this + 6) = &CContextMenuOnContextMenuArrayNoDuplicateVerbs::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 27) = 0LL;
  *((_DWORD *)this + 56) = 0;
  *((_QWORD *)this + 29) = 0LL;
  return this;
}
