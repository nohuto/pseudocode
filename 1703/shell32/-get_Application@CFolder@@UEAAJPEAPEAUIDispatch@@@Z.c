/*
 * XREFs of ?get_Application@CFolder@@UEAAJPEAPEAUIDispatch@@@Z @ 0x1800F9450
 * Callers:
 *     ?get_Application@CShellFolderView@@UEAAJPEAPEAUIDispatch@@@Z @ 0x1800F91B0 (-get_Application@CShellFolderView@@UEAAJPEAPEAUIDispatch@@@Z.c)
 *     ?get_Application@CFolderItem@@UEAAJPEAPEAUIDispatch@@@Z @ 0x180488EF0 (-get_Application@CFolderItem@@UEAAJPEAPEAUIDispatch@@@Z.c)
 *     ?get_Application@CFolderItemsMultiLevel@@UEAAJPEAPEAUIDispatch@@@Z @ 0x18048A1D0 (-get_Application@CFolderItemsMultiLevel@@UEAAJPEAPEAUIDispatch@@@Z.c)
 *     ?get_Application@CFolderItems@@UEAAJPEAPEAUIDispatch@@@Z @ 0x18048DFF0 (-get_Application@CFolderItems@@UEAAJPEAPEAUIDispatch@@@Z.c)
 * Callees:
 *     ?_Application@CFolder@@AEAAJPEAPEAUIDispatch@@@Z @ 0x1800F933C (-_Application@CFolder@@AEAAJPEAPEAUIDispatch@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFolder::get_Application(struct IDispatch **this, struct IDispatch **a2)
{
  _QWORD *v3; // rbx

  if ( !a2 )
    return 2147942487LL;
  *a2 = 0LL;
  v3 = this + 17;
  if ( !this[17] )
    CFolder::_Application((CFolder *)this, this + 17);
  if ( *v3 )
    return (**(__int64 (__fastcall ***)(_QWORD, GUID *, struct IDispatch **))*v3)(
             *v3,
             &GUID_00020400_0000_0000_c000_000000000046,
             a2);
  else
    return 2147500037LL;
}
