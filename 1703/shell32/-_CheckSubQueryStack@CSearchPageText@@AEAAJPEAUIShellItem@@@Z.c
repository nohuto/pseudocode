/*
 * XREFs of ?_CheckSubQueryStack@CSearchPageText@@AEAAJPEAUIShellItem@@@Z @ 0x1803A553C
 * Callers:
 *     ?_CheckSingleSubQuery@CSearchPageText@@AEAAJPEAUIScope@@PEAUIShellItemArray@@H@Z @ 0x1803A53F8 (-_CheckSingleSubQuery@CSearchPageText@@AEAAJPEAUIScope@@PEAUIShellItemArray@@H@Z.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x180032290 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     DPA_GetPtr @ 0x1800A97B0 (DPA_GetPtr.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x1800F62A8 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSearchPageText::_CheckSubQueryStack(CSearchPageText *this, struct IShellItem *a2)
{
  int appended; // ebx
  HDPA *v3; // rdi
  int v5; // ebp
  HDPA v6; // rax
  PVOID Ptr; // rax
  int v9; // [rsp+30h] [rbp-28h] BYREF

  appended = 0;
  v3 = (HDPA *)((char *)this + 224);
  if ( *((_QWORD *)this + 28)
    || CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create((HDPA *)this + 28, 1) )
  {
    v5 = 0;
    do
    {
      v6 = *v3;
      if ( *v3 )
        LODWORD(v6) = *(_DWORD *)v6;
      if ( v5 >= (int)v6 )
        break;
      Ptr = g_pfn_DPA_GetPtr(*v3, v5);
      appended = (*(__int64 (__fastcall **)(PVOID, struct IShellItem *, __int64, int *))(*(_QWORD *)Ptr + 56LL))(
                   Ptr,
                   a2,
                   0x10000000LL,
                   &v9);
      if ( appended >= 0 && !v9 )
        appended = -2147467259;
      ++v5;
    }
    while ( appended >= 0 );
    if ( appended >= 0 )
    {
      appended = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(v3, a2);
      if ( appended >= 0 )
        ((void (__fastcall *)(struct IShellItem *))a2->lpVtbl->AddRef)(a2);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)appended;
}
