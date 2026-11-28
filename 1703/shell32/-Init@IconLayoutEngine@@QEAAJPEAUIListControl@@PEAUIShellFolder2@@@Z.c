/*
 * XREFs of ?Init@IconLayoutEngine@@QEAAJPEAUIListControl@@PEAUIShellFolder2@@@Z @ 0x1800CD16C
 * Callers:
 *     ?Init@CListViewHost@@QEAAJPEAUIShellFolder2@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800CC4D0 (-Init@CListViewHost@@QEAAJPEAUIShellFolder2@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IconLayoutEngine::Init(IconLayoutEngine *this, struct IListControl *a2, struct IShellFolder2 *a3)
{
  __int64 v6; // rcx
  __int64 v7; // rcx

  if ( *((struct IListControl **)this + 24) != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(struct IListControl *))(*(_QWORD *)a2 + 8LL))(a2);
    v6 = *((_QWORD *)this + 24);
    *((_QWORD *)this + 24) = a2;
    if ( v6 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  if ( *((struct IShellFolder2 **)this + 25) != a3 )
  {
    if ( a3 )
      ((void (__fastcall *)(struct IShellFolder2 *))a3->lpVtbl->AddRef)(a3);
    v7 = *((_QWORD *)this + 25);
    *((_QWORD *)this + 25) = a3;
    if ( v7 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return 0LL;
}
