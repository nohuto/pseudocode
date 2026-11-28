/*
 * XREFs of ?_ExecuteRename@CDefView@@AEAAJPEAUIItem@@PEBGKPEAPEAU_ITEMID_CHILD@@@Z @ 0x18015C114
 * Callers:
 *     ?OnEndLabelEdit@CDefView@@UEAAJPEAUIItem@@PEBGW4RenameOperationStatus@@@Z @ 0x18015C3D0 (-OnEndLabelEdit@CDefView@@UEAAJPEAUIItem@@PEBGW4RenameOperationStatus@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x1800B4C54 (-_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?ItemCount@CDefView@@UEAAJIPEAH@Z @ 0x1800B50B0 (-ItemCount@CDefView@@UEAAJIPEAH@Z.c)
 *     ?_OnStateChange@CDefView@@AEAAJI@Z @ 0x1800B9950 (-_OnStateChange@CDefView@@AEAAJI@Z.c)
 *     SHChangeNotify @ 0x180100F90 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?DataObject_RenameRequiresElevation@@YAHPEAUIDataObject@@@Z @ 0x18027F80C (-DataObject_RenameRequiresElevation@@YAHPEAUIDataObject@@@Z.c)
 *     ?_RenameSelection@CDefView@@AEAAJPEAUIShellItemArray@@PEBG@Z @ 0x18028D3DC (-_RenameSelection@CDefView@@AEAAJPEAUIShellItemArray@@PEBG@Z.c)
 */

__int64 __fastcall CDefView::_ExecuteRename(
        IUnknown **this,
        struct IItem *a2,
        const unsigned __int16 *a3,
        __int64 a4,
        struct _ITEMID_CHILD **a5)
{
  __int64 v8; // rax
  int Items; // ebx
  IUnknown *v10; // rcx
  struct IDataObject *v11; // rcx
  int v12; // r15d
  struct IShellItemArray *v13; // rbx
  struct IShellItemArrayVtbl *v14; // rdi
  __int64 v15; // rax
  int v16; // eax
  struct _ITEMID_CHILD *v17; // rcx
  struct IUnknownVtbl *lpVtbl; // rbx
  __int64 v20; // rax
  struct IShellItemArray *v21; // [rsp+40h] [rbp-30h] BYREF
  struct _ITEMID_CHILD *v22; // [rsp+48h] [rbp-28h] BYREF
  __int64 v23; // [rsp+50h] [rbp-20h] BYREF
  int v24; // [rsp+58h] [rbp-18h] BYREF

  IUnknown_SetSite(this[67], (IUnknown *)this);
  if ( a5 )
    *a5 = 0LL;
  if ( (int)CDefView::ItemCount((CDefView *)(this + 1), 1, &v24) >= 0 && v24 > 1 )
  {
    Items = CDefView::_GetItems((CDefView *)this, 1u, 0, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, (void **)&v21);
    if ( Items < 0 )
      goto LABEL_19;
    Items = CDefView::_RenameSelection((CDefView *)this, v21, a3);
    if ( Items >= 0 && a5 )
      ((void (__fastcall *)(IUnknown *, IUnknown *, _QWORD, const unsigned __int16 *, _QWORD, struct _ITEMID_CHILD **, _QWORD))this[67]->lpVtbl[1].QueryInterface)(
        this[67],
        this[78],
        0LL,
        a3,
        0LL,
        a5,
        0LL);
    ((void (__fastcall *)(struct IShellItemArray *))v21->lpVtbl->Release)(v21);
  }
  else
  {
    v8 = *(_QWORD *)a2;
    v23 = 0LL;
    Items = (*(__int64 (__fastcall **)(struct IItem *, void *, GUID *, __int64 *))(v8 + 72))(
              a2,
              &IHID_RealizeAndGetChildID,
              &GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b,
              &v23);
    if ( Items >= 0 )
    {
      v10 = this[67];
      v21 = 0LL;
      v22 = 0LL;
      if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, struct IShellItemArray **))v10->lpVtbl->QueryInterface)(
             v10,
             &GUID_c51e78b5_566b_4cb0_b6ed_784e18797e23,
             &v21) < 0 )
      {
        lpVtbl = this[67]->lpVtbl;
        v20 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v23 + 24LL))(v23);
        v16 = ((__int64 (__fastcall *)(IUnknown *, IUnknown *, __int64, const unsigned __int16 *, int, struct _ITEMID_CHILD **))lpVtbl[4].QueryInterface)(
                this[67],
                this[78],
                v20,
                a3,
                1,
                &v22);
      }
      else
      {
        v11 = (struct IDataObject *)this[73];
        v12 = 68;
        if ( v11 && (unsigned int)DataObject_RenameRequiresElevation(v11) )
          v12 = 268435524;
        v13 = v21;
        v14 = v21->lpVtbl;
        v15 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v23 + 24LL))(v23);
        v16 = ((__int64 (__fastcall *)(struct IShellItemArray *, IUnknown *, __int64, const unsigned __int16 *, int, int, struct _ITEMID_CHILD **))v14->BindToHandler)(
                v13,
                this[78],
                v15,
                a3,
                1,
                v12,
                &v22);
      }
      Items = v16;
      if ( v16 >= 0 )
      {
        if ( a5 )
        {
          v17 = 0LL;
          *a5 = v22;
          v22 = 0LL;
        }
        else
        {
          v17 = v22;
        }
        CoTaskMemFree(v17);
      }
      if ( v21 )
        ((void (__fastcall *)(struct IShellItemArray *))v21->lpVtbl->Release)(v21);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v23);
  }
  if ( Items >= 0 )
  {
    SHChangeNotify(0, 0x1000u, 0LL, 0LL);
    if ( *((_DWORD *)this + 348) )
      *((_DWORD *)this + 354) = 1;
    else
      CDefView::_OnStateChange((CDefView *)this, 3u);
  }
LABEL_19:
  IUnknown_SetSite(this[67], 0LL);
  return (unsigned int)Items;
}
