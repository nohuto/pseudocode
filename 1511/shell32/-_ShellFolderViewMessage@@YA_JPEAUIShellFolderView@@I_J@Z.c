/*
 * XREFs of ?_ShellFolderViewMessage@@YA_JPEAUIShellFolderView@@I_J@Z @ 0x1802BCE00
 * Callers:
 *     SHShellFolderView_Message @ 0x1802BD250 (SHShellFolderView_Message.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall _ShellFolderViewMessage(struct IShellFolderView *a1, unsigned int a2, _QWORD *a3)
{
  unsigned int v4; // edx
  unsigned int v5; // edx
  unsigned int v6; // edx
  unsigned int v7; // edx
  __int64 v8; // rdi
  int v9; // eax
  unsigned int v10; // ecx
  void *v12; // rcx
  __int64 (__fastcall *GetDropPoint)(struct IShellFolderView *, _QWORD *, int *); // rbx
  unsigned int v14; // edx
  unsigned int v15; // edx
  unsigned int v16; // edx
  unsigned int v17; // edx
  __int64 (__fastcall *QuerySupport)(struct IShellFolderView *, _QWORD *); // rbx
  _QWORD *v19; // rdx
  int v20; // eax
  unsigned int v21; // edx
  unsigned int v22; // edx
  unsigned int v23; // edx
  unsigned int v24; // edx
  unsigned int v25; // edx
  unsigned int v26; // edx
  unsigned int v27; // edx
  unsigned int v28; // edx
  __int64 v29; // [rsp+20h] [rbp-20h] BYREF
  int v30; // [rsp+28h] [rbp-18h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-10h] BYREF

  pv = a3;
  if ( a2 > 0xC )
  {
    if ( a2 > 0x12 )
    {
      v25 = a2 - 19;
      if ( !v25 )
      {
        v20 = ((__int64 (__fastcall *)(struct IShellFolderView *))a1->lpVtbl->RemoveObject)(a1);
        return v20 == 0;
      }
      v26 = v25 - 1;
      if ( !v26 )
      {
        v9 = ((__int64 (__fastcall *)(struct IShellFolderView *, int *))a1->lpVtbl->GetDragPoint)(a1, &v30);
        goto LABEL_14;
      }
      v27 = v26 - 1;
      if ( v27 )
      {
        v28 = v27 - 1;
        if ( v28 )
        {
          if ( v28 == 1 )
            ((void (__fastcall *)(struct IShellFolderView *, _QWORD *))a1->lpVtbl->Select)(a1, a3);
          return 0LL;
        }
        v9 = ((__int64 (__fastcall *)(struct IShellFolderView *, _QWORD, int *))a1->lpVtbl->GetSelectedObjects)(
               a1,
               *a3,
               &v30);
        goto LABEL_14;
      }
      QuerySupport = (__int64 (__fastcall *)(struct IShellFolderView *, _QWORD *))a1->lpVtbl->QuerySupport;
    }
    else
    {
      if ( a2 == 18 )
      {
        ((void (__fastcall *)(struct IShellFolderView *))a1->lpVtbl->AddObject)(a1);
        return 1LL;
      }
      v21 = a2 - 13;
      if ( v21 )
      {
        v22 = v21 - 1;
        if ( !v22 )
        {
          ((void (__fastcall *)(struct IShellFolderView *, _QWORD, _QWORD *))a1->lpVtbl->SetPoints)(a1, *a3, a3 + 1);
          return 1LL;
        }
        v23 = v22 - 1;
        if ( v23 )
        {
          v24 = v23 - 1;
          if ( v24 )
          {
            if ( v24 != 1 )
              return 0LL;
            ((void (__fastcall *)(struct IShellFolderView *))a1->lpVtbl->GetObjectA)(a1);
          }
          else
          {
            ((void (__fastcall *)(struct IShellFolderView *, bool))a1->lpVtbl->SetCallback)(
              a1,
              a3 == (_QWORD *)4294967294LL);
          }
          return 1LL;
        }
        QuerySupport = (__int64 (__fastcall *)(struct IShellFolderView *, _QWORD *))a1->lpVtbl->GetItemSpacing;
        goto LABEL_35;
      }
      QuerySupport = (__int64 (__fastcall *)(struct IShellFolderView *, _QWORD *))a1->lpVtbl->IsBkDropTarget;
    }
LABEL_44:
    v19 = a3;
    goto LABEL_36;
  }
  if ( a2 == 12 )
  {
    QuerySupport = (__int64 (__fastcall *)(struct IShellFolderView *, _QWORD *))a1->lpVtbl->SetItemPos;
    goto LABEL_44;
  }
  if ( a2 > 6 )
  {
    v14 = a2 - 7;
    if ( !v14 )
    {
      if ( ((int (__fastcall *)(struct IShellFolderView *, _QWORD, _QWORD, int *))a1->lpVtbl->GetSelectedCount)(
             a1,
             *a3,
             a3[1],
             &v30) >= 0
        && v30 >= 0 )
      {
        v12 = (void *)a3[1];
        goto LABEL_20;
      }
      return -1LL;
    }
    v15 = v14 - 1;
    if ( !v15 )
    {
      ((void (__fastcall *)(struct IShellFolderView *, bool))a1->lpVtbl->IsDropOnSource)(a1, a3 != 0LL);
      return 1LL;
    }
    v16 = v15 - 1;
    if ( !v16 )
    {
      GetDropPoint = (__int64 (__fastcall *)(struct IShellFolderView *, _QWORD *, int *))a1->lpVtbl->GetDropPoint;
      goto LABEL_26;
    }
    v17 = v16 - 1;
    if ( v17 )
    {
      if ( v17 != 1 )
        return 0LL;
      ((void (__fastcall *)(struct IShellFolderView *, _QWORD *))a1->lpVtbl->SetClipboard)(a1, a3);
      return 1LL;
    }
    QuerySupport = (__int64 (__fastcall *)(struct IShellFolderView *, _QWORD *))a1->lpVtbl->MoveIcons;
LABEL_35:
    v19 = 0LL;
LABEL_36:
    v20 = QuerySupport(a1, v19);
    return v20 == 0;
  }
  if ( a2 == 6 )
  {
    GetDropPoint = (__int64 (__fastcall *)(struct IShellFolderView *, _QWORD *, int *))a1->lpVtbl->UpdateObject;
LABEL_26:
    v9 = GetDropPoint(a1, a3, &v30);
    goto LABEL_14;
  }
  v4 = a2 - 1;
  if ( !v4 )
  {
    ((void (__fastcall *)(struct IShellFolderView *, _QWORD *))a1->lpVtbl->AutoArrange)(a1, a3);
    return 1LL;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    ((void (__fastcall *)(struct IShellFolderView *, LPVOID *))a1->lpVtbl->GetAutoArrange)(a1, &pv);
    return (__int64)pv;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    if ( ((int (__fastcall *)(struct IShellFolderView *, _QWORD *, int *))a1->lpVtbl->GetObjectCount)(a1, a3, &v30) >= 0
      && v30 >= 0 )
    {
      v12 = pv;
LABEL_20:
      CoTaskMemFree(v12);
      return (unsigned int)v30;
    }
    return -1LL;
  }
  v7 = v6 - 1;
  if ( v7 )
  {
    if ( v7 == 1 )
    {
      v8 = 0LL;
      if ( ((int (__fastcall *)(struct IShellFolderView *, __int64 *, _QWORD))a1->lpVtbl->SetObjectCount)(
             a1,
             &v29,
             (unsigned int)a3) >= 0 )
        return v29;
      return v8;
    }
    return 0LL;
  }
  v9 = ((__int64 (__fastcall *)(struct IShellFolderView *, int *))a1->lpVtbl->RefreshObject)(a1, &v30);
LABEL_14:
  v10 = -1;
  if ( v9 >= 0 )
    return (unsigned int)v30;
  return v10;
}
