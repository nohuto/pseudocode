/*
 * XREFs of ??0CContextMenuOnContextMenuArrayNoDuplicateVerbs@@IEAA@XZ @ 0x180477DBC
 * Callers:
 *     Create_ContextMenuOnContextMenuArrayNoDuplicateVerbs @ 0x18047A1CC (Create_ContextMenuOnContextMenuArrayNoDuplicateVerbs.c)
 * Callees:
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x1800BF9D4 (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     ??0CContextMenuOnContextMenuArray@@IEAA@XZ @ 0x180477D1C (--0CContextMenuOnContextMenuArray@@IEAA@XZ.c)
 */

CContextMenuOnContextMenuArrayNoDuplicateVerbs *__fastcall CContextMenuOnContextMenuArrayNoDuplicateVerbs::CContextMenuOnContextMenuArrayNoDuplicateVerbs(
        CContextMenuOnContextMenuArrayNoDuplicateVerbs *this)
{
  CContextMenuOnContextMenuArray::CContextMenuOnContextMenuArray(this);
  *(_QWORD *)this = &CContextMenuOnContextMenuArrayNoDuplicateVerbs::`vftable'{for `IContextMenu3'};
  *((_QWORD *)this + 1) = &CContextMenuOnContextMenuArray::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 2) = &CContextMenuOnContextMenuArrayNoDuplicateVerbs::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 4) = &CContextMenuOnContextMenuArrayNoDuplicateVerbs::`vftable'{for `IDefaultFolderMenuInitialize'};
  *((_QWORD *)this + 5) = &CContextMenuOnContextMenuArray::`vftable'{for `IContextMenuForProgInvoke'};
  *((_QWORD *)this + 6) = &CContextMenuOnContextMenuArrayNoDuplicateVerbs::`vftable'{for `IServiceProvider'};
  `vector constructor iterator'(
    (CContextMenuOnContextMenuArrayNoDuplicateVerbs *)((char *)this + 216),
    8LL,
    5LL,
    (PiiSafeKnownFolder *(__fastcall *)(PiiSafeKnownFolder *__hidden))CDSA<MENUIDMAP>::`default constructor closure');
  return this;
}
