/*
 * XREFs of ??0CContextMenuForwarder@@QEAA@PEAUIUnknown@@@Z @ 0x1803DEB9C
 * Callers:
 *     ??0CResultsMenuWrap@@QEAA@PEAUIDataObject@@PEAUIContextMenu@@@Z @ 0x1803DEE58 (--0CResultsMenuWrap@@QEAA@PEAUIDataObject@@PEAUIContextMenu@@@Z.c)
 *     ??0CDecryptWrapperMenu@@QEAA@PEBGPEAUIContextMenu@@@Z @ 0x180438EE4 (--0CDecryptWrapperMenu@@QEAA@PEBGPEAUIContextMenu@@@Z.c)
 *     ??0CContextMenuRenameVerb@@QEAA@PEAUIUnknown@@K@Z @ 0x1804F4014 (--0CContextMenuRenameVerb@@QEAA@PEAUIUnknown@@K@Z.c)
 *     ??0CContextMenuWithoutVerbs@@QEAA@PEAUIUnknown@@PEBG@Z @ 0x1804F4118 (--0CContextMenuWithoutVerbs@@QEAA@PEAUIUnknown@@PEBG@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

CContextMenuForwarder *__fastcall CContextMenuForwarder::CContextMenuForwarder(
        CContextMenuForwarder *this,
        struct IUnknown *a2)
{
  *((_DWORD *)this + 32) = 1;
  *(_QWORD *)this = &CContextMenuForwarder::`vftable'{for `IContextMenu3'};
  *((_QWORD *)this + 7) = a2;
  *((_QWORD *)this + 1) = &CDecryptWrapperMenu::`vftable'{for `IObjectWithSite'};
  *((_QWORD *)this + 2) = &CContextMenuForwarder::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 3) = &CDecryptWrapperMenu::`vftable'{for `IObjectWithSelection'};
  *((_QWORD *)this + 4) = &CDecryptWrapperMenu::`vftable'{for `IDefaultFolderMenuInitialize'};
  *((_QWORD *)this + 5) = &CContextMenuForwarder::`vftable'{for `IContextMenuForProgInvoke'};
  *((_QWORD *)this + 6) = &CDecryptWrapperMenu::`vftable'{for `IServiceProvider'};
  ((void (__fastcall *)(struct IUnknown *))a2->lpVtbl->AddRef)(a2);
  (***((void (__fastcall ****)(_QWORD, GUID *, char *))this + 7))(
    *((_QWORD *)this + 7),
    &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352,
    (char *)this + 64);
  (***((void (__fastcall ****)(_QWORD, GUID *, char *))this + 7))(
    *((_QWORD *)this + 7),
    &GUID_000214e8_0000_0000_c000_000000000046,
    (char *)this + 72);
  (***((void (__fastcall ****)(_QWORD, GUID *, char *))this + 7))(
    *((_QWORD *)this + 7),
    &GUID_000214e4_0000_0000_c000_000000000046,
    (char *)this + 80);
  (***((void (__fastcall ****)(_QWORD, GUID *, char *))this + 7))(
    *((_QWORD *)this + 7),
    &GUID_000214f4_0000_0000_c000_000000000046,
    (char *)this + 88);
  (***((void (__fastcall ****)(_QWORD, GUID *, char *))this + 7))(
    *((_QWORD *)this + 7),
    &GUID_bcfce0a0_ec17_11d0_8d10_00a0c90f2719,
    (char *)this + 96);
  (***((void (__fastcall ****)(_QWORD, GUID *, char *))this + 7))(
    *((_QWORD *)this + 7),
    &GUID_1c9cd5bb_98e9_4491_a60f_31aacc72b83c,
    (char *)this + 104);
  (***((void (__fastcall ****)(_QWORD, GUID *, char *))this + 7))(
    *((_QWORD *)this + 7),
    &GUID_7690aa79_f8fc_4615_a327_36f7d18f5d91,
    (char *)this + 112);
  (***((void (__fastcall ****)(_QWORD, GUID *, char *))this + 7))(
    *((_QWORD *)this + 7),
    &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
    (char *)this + 120);
  return this;
}
