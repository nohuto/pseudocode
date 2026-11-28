/*
 * XREFs of ??0CHomeGroupUserGroupedViewCB@@AEAA@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIUnknown@@PEAUIShellFolderViewCB@@@Z @ 0x1803FB3A4
 * Callers:
 *     ?s_CreateInstance@CHomeGroupUserGroupedViewCB@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIUnknown@@PEAUIShellFolderViewCB@@AEBU_GUID@@PEAPEAX@Z @ 0x1803FF1C0 (-s_CreateInstance@CHomeGroupUserGroupedViewCB@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIUnknown@@PEAUIS.c)
 * Callees:
 *     ??0CBaseShellFolderViewCB@@QEAA@PEFBU_ITEMIDLIST_ABSOLUTE@@J@Z @ 0x180045B04 (--0CBaseShellFolderViewCB@@QEAA@PEFBU_ITEMIDLIST_ABSOLUTE@@J@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

CHomeGroupUserGroupedViewCB *__fastcall CHomeGroupUserGroupedViewCB::CHomeGroupUserGroupedViewCB(
        CHomeGroupUserGroupedViewCB *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        struct IUnknown *a3,
        struct IShellFolderViewCB *a4)
{
  CBaseShellFolderViewCB::CBaseShellFolderViewCB(this, a2, 0);
  *((_QWORD *)this + 10) = a4;
  *(_QWORD *)this = &CHomeGroupUserGroupedViewCB::`vftable'{for `IShellFolderViewCB'};
  *((_QWORD *)this + 11) = a3;
  *((_QWORD *)this + 1) = &CHomeGroupUserGroupedViewCB::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 2) = &CHomeGroupUserGroupedViewCB::`vftable'{for `IFolderViewSettings'};
  *((_QWORD *)this + 3) = &CHomeGroupUserFolderViewCB::`vftable'{for `IFolderViewCapabilities'};
  *((_QWORD *)this + 4) = &CHomeGroupUserGroupedViewCB::`vftable'{for `CObjectWithSite'};
  ((void (__fastcall *)(struct IShellFolderViewCB *))a4->lpVtbl[1].MessageSFVCB)(a4);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 11) + 8LL))(*((_QWORD *)this + 11));
  return this;
}
