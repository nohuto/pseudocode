/*
 * XREFs of ??0CPublishedItemsFolderViewCB@@QEAA@PEBU_ITEMIDLIST_ABSOLUTE@@_N@Z @ 0x18036C1F4
 * Callers:
 *     ?v_CreateViewObject@CPublishedItemsFolder@@EEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180370800 (-v_CreateViewObject@CPublishedItemsFolder@@EEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??0CBaseShellFolderViewCB@@QEAA@PEFBU_ITEMIDLIST_ABSOLUTE@@J@Z @ 0x180109F24 (--0CBaseShellFolderViewCB@@QEAA@PEFBU_ITEMIDLIST_ABSOLUTE@@J@Z.c)
 */

CPublishedItemsFolderViewCB *__fastcall CPublishedItemsFolderViewCB::CPublishedItemsFolderViewCB(
        CPublishedItemsFolderViewCB *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        char a3)
{
  CBaseShellFolderViewCB::CBaseShellFolderViewCB(this, a2, 145439);
  *((_BYTE *)this + 80) = a3;
  *(_QWORD *)this = &CPublishedItemsFolderViewCB::`vftable'{for `IShellFolderViewCB'};
  *((_QWORD *)this + 1) = &CCommonPlacesViewCB::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 2) = &CPublishedItemsFolderViewCB::`vftable'{for `IFolderViewSettings'};
  *((_QWORD *)this + 3) = &CHomeGroupUserFolderViewCB::`vftable'{for `IFolderViewCapabilities'};
  *((_QWORD *)this + 4) = &CPublishedItemsFolderViewCB::`vftable'{for `CObjectWithSite'};
  return this;
}
