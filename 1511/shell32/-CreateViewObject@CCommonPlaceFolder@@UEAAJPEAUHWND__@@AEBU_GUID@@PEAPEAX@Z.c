/*
 * XREFs of ?CreateViewObject@CCommonPlaceFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180218BA0
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateShellFolderView @ 0x1800D8B60 (SHCreateShellFolderView.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     CDefFolderMenu_Create2Ex @ 0x180252D6C (CDefFolderMenu_Create2Ex.c)
 *     ?CCommonPlacesViewCB_Create@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z @ 0x180395468 (-CCommonPlacesViewCB_Create@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     CPFDropTarget_CreateInstance @ 0x180397B94 (CPFDropTarget_CreateInstance.c)
 */

__int64 __fastcall CCommonPlaceFolder::CreateViewObject(
        unsigned __int64 this,
        HWND a2,
        const struct _GUID *a3,
        IShellView **ppv)
{
  __int64 v5; // rax
  HRESULT v7; // ebp
  __int64 (__fastcall ***v8)(_QWORD, GUID *, IShellFolder **); // rdi
  const struct _GUID *v9; // rdx
  __int64 v10; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  char *v14; // rax
  char *v15; // rcx
  SFV_CREATE pcsfv; // [rsp+50h] [rbp-68h] BYREF

  *ppv = 0LL;
  v5 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IShellView.Data1;
  v7 = -2147467262;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IShellView.Data1 )
    v5 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IShellView.Data4;
  if ( !v5 )
  {
    v8 = *(__int64 (__fastcall ****)(_QWORD, GUID *, IShellFolder **))(this - 16);
    memset(&pcsfv.pshf, 0, 24);
    pcsfv.cbSize = 32;
    v7 = (**v8)(v8, &GUID_000214e6_0000_0000_c000_000000000046, &pcsfv.pshf);
    if ( v7 >= 0 )
    {
      v7 = CCommonPlacesViewCB_Create(*(const struct _ITEMIDLIST_ABSOLUTE **)(this + 112), v9, (void **)&pcsfv.psfvcb);
      if ( v7 >= 0 )
      {
        v7 = SHCreateShellFolderView(&pcsfv, ppv);
        ((void (__fastcall *)(IShellFolderViewCB *))pcsfv.psfvcb->lpVtbl[2].MessageSFVCB)(pcsfv.psfvcb);
      }
      ((void (__fastcall *)(IShellFolder *))pcsfv.pshf->lpVtbl->Release)(pcsfv.pshf);
    }
    return (unsigned int)v7;
  }
  v10 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IDropTarget.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IDropTarget.Data1 )
    v10 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IDropTarget.Data4;
  if ( !v10 )
    return (unsigned int)CPFDropTarget_CreateInstance(this - 40, a2);
  v12 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_INewItemAdvisor.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_INewItemAdvisor.Data1 )
    v12 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_INewItemAdvisor.Data4;
  if ( !v12 )
    return (unsigned int)(***(__int64 (__fastcall ****)(_QWORD, const struct _GUID *, IShellView **))(this - 16))(
                           *(_QWORD *)(this - 16),
                           a3,
                           ppv);
  v13 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IContextMenu.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IContextMenu.Data1 )
    v13 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IContextMenu.Data4;
  if ( !v13 )
  {
    v14 = (char *)(this - 40);
    if ( this == 40 )
      v15 = 0LL;
    else
      v15 = (char *)(this + 32);
    return (unsigned int)CDefFolderMenu_Create2Ex(
                           *(_QWORD *)(this + 112),
                           (int)a2,
                           0,
                           0,
                           this & -(__int64)(v14 != 0LL),
                           (__int64)v15,
                           0,
                           0LL,
                           (void **)ppv);
  }
  return (unsigned int)v7;
}
