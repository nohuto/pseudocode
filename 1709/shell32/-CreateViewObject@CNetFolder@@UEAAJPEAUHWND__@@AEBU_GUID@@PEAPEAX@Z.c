/*
 * XREFs of ?CreateViewObject@CNetFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18017CC20
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateItemFromIDList @ 0x180033F60 (SHCreateItemFromIDList.c)
 *     SHCreateShellFolderView @ 0x1800727A0 (SHCreateShellFolderView.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     CDefFolderMenu_Create2Ex @ 0x1801FFA40 (CDefFolderMenu_Create2Ex.c)
 *     CreateDisplayNameRemapTransferSource @ 0x18024D8E4 (CreateDisplayNameRemapTransferSource.c)
 *     CNetFolderViewCB_CreateInstance @ 0x18040EDB0 (CNetFolderViewCB_CreateInstance.c)
 */

__int64 __fastcall CNetFolder::CreateViewObject(CNetFolder *this, HWND a2, const struct _GUID *a3, void **a4)
{
  __int64 v6; // rax
  HRESULT v9; // edi
  void *psfvcb; // rcx
  __int64 v11; // rax
  HRESULT DisplayNameRemapTransferSource; // eax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  void *ppv; // [rsp+50h] [rbp-9h] BYREF
  SFV_CREATE pcsfv; // [rsp+58h] [rbp-1h] BYREF

  *a4 = 0LL;
  v6 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IShellView.Data1;
  v9 = -2147467262;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IShellView.Data1 )
    v6 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IShellView.Data4;
  if ( v6 )
  {
    v11 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IContextMenu.Data1;
    if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IContextMenu.Data1 )
      v11 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IContextMenu.Data4;
    if ( v11 )
    {
      v13 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_ITransferSource.Data1;
      if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_ITransferSource.Data1 )
        v13 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_ITransferSource.Data4;
      if ( v13 )
      {
        v14 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_INewItemAdvisor.Data1;
        if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_INewItemAdvisor.Data1 )
          v14 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_INewItemAdvisor.Data4;
        if ( !v14 )
          return (unsigned int)(***((__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))this - 3))(
                                 *((_QWORD *)this - 3),
                                 a3,
                                 a4);
        v15 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IFolderWithSearchRoot.Data1;
        if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IFolderWithSearchRoot.Data1 )
          v15 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IFolderWithSearchRoot.Data4;
        if ( !v15 )
          return (unsigned int)(***((__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))this - 3))(
                                 *((_QWORD *)this - 3),
                                 a3,
                                 a4);
        return (unsigned int)v9;
      }
      v9 = SHCreateItemFromIDList(*((LPCITEMIDLIST *)this + 12), &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
      if ( v9 < 0 )
        return (unsigned int)v9;
      DisplayNameRemapTransferSource = CreateDisplayNameRemapTransferSource(ppv, a2, a3, a4);
    }
    else
    {
      v9 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, void **))this - 3))(
             *((_QWORD *)this - 3),
             &GUID_000214e6_0000_0000_c000_000000000046,
             &ppv);
      if ( v9 < 0 )
        return (unsigned int)v9;
      DisplayNameRemapTransferSource = CDefFolderMenu_Create2Ex(
                                         *((_QWORD *)this + 12),
                                         (int)a2,
                                         0,
                                         0,
                                         (__int64)ppv,
                                         ((unsigned __int64)this + 40) & -(__int64)(this != (CNetFolder *)48),
                                         0,
                                         0LL,
                                         a4);
    }
    psfvcb = ppv;
    v9 = DisplayNameRemapTransferSource;
LABEL_19:
    (*(void (__fastcall **)(void *))(*(_QWORD *)psfvcb + 16LL))(psfvcb);
    return (unsigned int)v9;
  }
  memset(&pcsfv.pshf, 0, 24);
  pcsfv.cbSize = 32;
  CNetFolderViewCB_CreateInstance((CNetFolder *)((char *)this - 48));
  v9 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, IShellFolder **))this - 3))(
         *((_QWORD *)this - 3),
         &GUID_000214e6_0000_0000_c000_000000000046,
         &pcsfv.pshf);
  if ( v9 >= 0 )
  {
    v9 = SHCreateShellFolderView(&pcsfv, (IShellView **)a4);
    ((void (__fastcall *)(IShellFolder *))pcsfv.pshf->lpVtbl->Release)(pcsfv.pshf);
  }
  psfvcb = pcsfv.psfvcb;
  if ( pcsfv.psfvcb )
    goto LABEL_19;
  return (unsigned int)v9;
}
