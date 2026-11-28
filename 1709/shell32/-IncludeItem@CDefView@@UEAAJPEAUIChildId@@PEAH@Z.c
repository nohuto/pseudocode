/*
 * XREFs of ?IncludeItem@CDefView@@UEAAJPEAUIChildId@@PEAH@Z @ 0x180057F90
 * Callers:
 *     <none>
 * Callees:
 *     ?IncludeObject@CExplorerBrowser@@UEAAJPEAUIShellView@@PEFBU_ITEMID_CHILD@@@Z @ 0x1800DA9D0 (-IncludeObject@CExplorerBrowser@@UEAAJPEAUIShellView@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?ShouldShow@CDrivesViewCallback@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@@Z @ 0x1800DC2C0 (-ShouldShow@CDrivesViewCallback@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_C.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::IncludeItem(CDefView *this, struct IChildId *a2, int *a3)
{
  int v3; // ebx
  CDrivesViewCallback *v7; // r14
  const struct _ITEMID_CHILD *v8; // rax
  struct IShellFolder *v9; // rdx
  int ShouldShow; // eax
  struct IShellView *v12; // rbp
  const struct _ITEMID_CHILD *v13; // rax
  CExplorerBrowser *v14; // rcx
  int v15; // eax

  v3 = 0;
  *a3 = 1;
  if ( *((_QWORD *)this + 28) )
  {
    v12 = (struct IShellView *)*((_QWORD *)this + 23);
    if ( !v12 )
      v12 = (struct IShellView *)((char *)this - 336);
    v13 = (const struct _ITEMID_CHILD *)(*(__int64 (__fastcall **)(struct IChildId *))(*(_QWORD *)a2 + 24LL))(a2);
    v14 = (CExplorerBrowser *)*((_QWORD *)this + 28);
    if ( *(__int64 (__fastcall **)(CExplorerBrowser *__hidden, struct IShellView *, const struct _ITEMID_CHILD *))(*(_QWORD *)v14 + 40LL) == CExplorerBrowser::IncludeObject )
      v15 = CExplorerBrowser::IncludeObject(v14, v12, v13);
    else
      v15 = (*(__int64 (__fastcall **)(CExplorerBrowser *, struct IShellView *, const struct _ITEMID_CHILD *))(*(_QWORD *)v14 + 40LL))(
              v14,
              v12,
              v13);
    *a3 = v15 != 1;
  }
  v7 = (CDrivesViewCallback *)*((_QWORD *)this + 64);
  if ( v7 && *a3 )
  {
    v8 = (const struct _ITEMID_CHILD *)(*(__int64 (__fastcall **)(struct IChildId *))(*(_QWORD *)a2 + 24LL))(a2);
    v9 = (struct IShellFolder *)*((_QWORD *)this + 25);
    if ( *(int (**)(CDrivesViewCallback *__hidden, struct IShellFolder *, const struct _ITEMIDLIST_ABSOLUTE *, const struct _ITEMID_CHILD *))(*(_QWORD *)v7 + 24LL) == CDrivesViewCallback::ShouldShow )
      ShouldShow = CDrivesViewCallback::ShouldShow(v7, v9, 0LL, v8);
    else
      ShouldShow = (*(__int64 (__fastcall **)(CDrivesViewCallback *, struct IShellFolder *, _QWORD, const struct _ITEMID_CHILD *))(*(_QWORD *)v7 + 24LL))(
                     v7,
                     v9,
                     0LL,
                     v8);
    LOBYTE(v3) = ShouldShow != 1;
    *a3 = v3;
  }
  return 0LL;
}
