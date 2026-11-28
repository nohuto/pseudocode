/*
 * XREFs of ?IncludeItem@CDefView@@UEAAJPEAUIChildId@@PEAH@Z @ 0x180089C10
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?IncludeObject@CExplorerBrowser@@UEAAJPEAUIShellView@@PEFBU_ITEMID_CHILD@@@Z @ 0x18012E800 (-IncludeObject@CExplorerBrowser@@UEAAJPEAUIShellView@@PEFBU_ITEMID_CHILD@@@Z.c)
 */

__int64 __fastcall CDefView::IncludeItem(CDefView *this, struct IChildId *a2, int *a3)
{
  int v3; // esi
  __int64 *v7; // r15
  __int64 v8; // rdi
  __int64 v9; // rbx
  struct IShellView *v11; // rdi
  const struct _ITEMID_CHILD *v12; // r13
  __int64 (__fastcall *v13)(CExplorerBrowser *__hidden, struct IShellView *, const struct _ITEMID_CHILD *); // r15
  int v14; // eax

  v3 = 0;
  *a3 = 1;
  if ( *((_QWORD *)this + 28) )
  {
    v11 = (struct IShellView *)*((_QWORD *)this + 23);
    if ( !v11 )
      v11 = (struct IShellView *)((char *)this - 336);
    v12 = (const struct _ITEMID_CHILD *)(*(__int64 (__fastcall **)(struct IChildId *))(*(_QWORD *)a2 + 24LL))(a2);
    v13 = *(__int64 (__fastcall **)(CExplorerBrowser *__hidden, struct IShellView *, const struct _ITEMID_CHILD *))(**((_QWORD **)this + 28) + 40LL);
    if ( v13 == CExplorerBrowser::IncludeObject )
      v14 = CExplorerBrowser::IncludeObject(*((CExplorerBrowser **)this + 28), v11, v12);
    else
      v14 = v13(*((CExplorerBrowser **)this + 28), v11, v12);
    *a3 = v14 != 1;
  }
  v7 = (__int64 *)*((_QWORD *)this + 64);
  if ( v7 && *a3 )
  {
    v8 = *v7;
    v9 = (*(__int64 (__fastcall **)(struct IChildId *))(*(_QWORD *)a2 + 24LL))(a2);
    LOBYTE(v3) = (*(unsigned int (__fastcall **)(__int64 *, _QWORD, _QWORD, __int64))(v8 + 24))(
                   v7,
                   *((_QWORD *)this + 25),
                   0LL,
                   v9) != 1;
    *a3 = v3;
  }
  return 0LL;
}
