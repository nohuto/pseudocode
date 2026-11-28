/*
 * XREFs of ?_ReInitialize@CDefView@@AEAAJXZ @ 0x1802BAC64
 * Callers:
 *     ?NavigateToIDList@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180214C30 (-NavigateToIDList@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18007EC00 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?_ClearCachedSelection@CDefView@@AEAAXXZ @ 0x180088E98 (-_ClearCachedSelection@CDefView@@AEAAXXZ.c)
 *     BindCtx_CreateWithObjectParam @ 0x1800D5E60 (BindCtx_CreateWithObjectParam.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     IUnknown_SetIDList @ 0x1801080E4 (IUnknown_SetIDList.c)
 *     SHBindToFolderIDListParentEx @ 0x180111C00 (SHBindToFolderIDListParentEx.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CDefView::_ReInitialize(CDefView *this)
{
  int v2; // esi
  IBindCtx *v3; // r15
  void *v4; // rcx
  IUnknown *v5; // rdx
  const struct _ITEMIDLIST_ABSOLUTE *v6; // rdx
  __int64 (__fastcall ***v7)(_QWORD, GUID *, CControlPanelFolder **); // rcx
  IUnknown *v9; // [rsp+30h] [rbp-30h] BYREF
  IBindCtx *ppbc; // [rsp+38h] [rbp-28h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+40h] [rbp-20h] BYREF
  IUnknown *punk; // [rsp+48h] [rbp-18h] BYREF

  v2 = BindCtx_CreateWithObjectParam(L"ProgressAggregatorProvider", *((struct IUnknown **)this + 69), &ppbc);
  if ( v2 >= 0 )
  {
    v3 = ppbc;
    v2 = SHBindToFolderIDListParentEx(
           0LL,
           *((LPCITEMIDLIST *)this + 90),
           ppbc,
           &GUID_000214e6_0000_0000_c000_000000000046,
           (void **)&punk,
           &ppidlLast);
    if ( v2 >= 0 )
    {
      v2 = ((__int64 (__fastcall *)(IUnknown *, LPCITEMIDLIST, IBindCtx *, GUID *, IBindCtx **))punk->lpVtbl[1].Release)(
             punk,
             ppidlLast,
             v3,
             &GUID_000214e6_0000_0000_c000_000000000046,
             &ppbc);
      if ( v2 >= 0 )
      {
        v2 = ((__int64 (__fastcall *)(IBindCtx *, GUID *, IUnknown **))ppbc->lpVtbl->QueryInterface)(
               ppbc,
               &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
               &v9);
        if ( v2 >= 0 )
        {
          v2 = ((__int64 (__fastcall *)(IUnknown *, GUID *, LPCITEMIDLIST *))v9->lpVtbl->QueryInterface)(
                 v9,
                 &GUID_000214e6_0000_0000_c000_000000000046,
                 &ppidlLast);
          if ( v2 >= 0 )
          {
            v2 = ((__int64 (__fastcall *)(IUnknown *, char *))v9->lpVtbl[8].AddRef)(v9, (char *)this + 936);
            if ( v2 >= 0 )
            {
              v2 = 0;
              CDefView::_ClearCachedSelection(this);
              SafeRelease<IShellItemArray>((__int64 *)this + 133);
              v4 = (void *)*((_QWORD *)this + 134);
              *((_DWORD *)this + 223) = 0;
              *((_DWORD *)this + 274) = 0;
              LocalFree(v4);
              v5 = punk;
              *((_QWORD *)this + 134) = 0LL;
              IUnknown_Set((IUnknown **)this + 66, v5);
              IUnknown_Set((IUnknown **)this + 67, (IUnknown *)ppidlLast);
              IUnknown_Set((IUnknown **)this + 68, v9);
              v6 = (const struct _ITEMIDLIST_ABSOLUTE *)*((_QWORD *)this + 90);
              v7 = (__int64 (__fastcall ***)(_QWORD, GUID *, CControlPanelFolder **))*((_QWORD *)this + 163);
              ++*((_DWORD *)this + 344);
              IUnknown_SetIDList(v7, v6);
              --*((_DWORD *)this + 344);
              *((_DWORD *)this + 217) = 1;
            }
            (*(void (__fastcall **)(LPCITEMIDLIST))(*(_QWORD *)&ppidlLast->mkid.cb + 16LL))(ppidlLast);
          }
          ((void (__fastcall *)(IUnknown *))v9->lpVtbl->Release)(v9);
        }
        ((void (__fastcall *)(IBindCtx *))ppbc->lpVtbl->Release)(ppbc);
      }
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    ((void (__fastcall *)(IBindCtx *))v3->lpVtbl->Release)(v3);
  }
  return (unsigned int)v2;
}
