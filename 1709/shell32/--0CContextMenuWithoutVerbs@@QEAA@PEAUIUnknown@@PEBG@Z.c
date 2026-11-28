/*
 * XREFs of ??0CContextMenuWithoutVerbs@@QEAA@PEAUIUnknown@@PEBG@Z @ 0x180477F2C
 * Callers:
 *     Create_ContextMenuWithoutVerbs @ 0x18047A3F4 (Create_ContextMenuWithoutVerbs.c)
 * Callees:
 *     ??0CContextMenuForwarder@@QEAA@PEAUIUnknown@@@Z @ 0x18034BBBC (--0CContextMenuForwarder@@QEAA@PEAUIUnknown@@@Z.c)
 */

CContextMenuWithoutVerbs *__fastcall CContextMenuWithoutVerbs::CContextMenuWithoutVerbs(
        CContextMenuWithoutVerbs *this,
        struct IUnknown *a2,
        const unsigned __int16 *a3)
{
  CContextMenuForwarder::CContextMenuForwarder(this, a2);
  *(_QWORD *)this = &CContextMenuWithoutVerbs::`vftable'{for `IContextMenu3'};
  *((_QWORD *)this + 1) = &CContextMenuWithoutVerbs::`vftable'{for `IObjectWithSite'};
  *((_QWORD *)this + 2) = &CContextMenuRenameVerb::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 3) = &CContextMenuWithoutVerbs::`vftable'{for `IObjectWithSelection'};
  *((_QWORD *)this + 4) = &CResultsMenuWrap::`vftable'{for `IDefaultFolderMenuInitialize'};
  *((_QWORD *)this + 5) = &CContextMenuRenameVerb::`vftable'{for `IContextMenuForProgInvoke'};
  *((_QWORD *)this + 6) = &CContextMenuRenameVerb::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 17) = L"cut";
  return this;
}
