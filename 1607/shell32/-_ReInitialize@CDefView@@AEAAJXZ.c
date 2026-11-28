/*
 * XREFs of ?_ReInitialize@CDefView@@AEAAJXZ @ 0x18028D100
 * Callers:
 *     ?NavigateToIDList@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180158F10 (-NavigateToIDList@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18002DCF0 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     BindCtx_CreateWithObjectParam_0 @ 0x18005B850 (BindCtx_CreateWithObjectParam_0.c)
 *     SHBindToFolderIDListParentEx @ 0x18005BF50 (SHBindToFolderIDListParentEx.c)
 *     ?_ClearCachedSelection@CDefView@@AEAAXXZ @ 0x1800B8CC8 (-_ClearCachedSelection@CDefView@@AEAAXXZ.c)
 *     ?IUnknown_SetIDList@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800FEE34 (-IUnknown_SetIDList@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::_ReInitialize(CDefView *this)
{
  int v2; // ebx
  IBindCtx *v3; // rsi
  void *v4; // rcx
  IUnknown *v5; // rdx
  const struct _ITEMIDLIST_ABSOLUTE *v6; // rdx
  struct IUnknown *v7; // rcx
  IUnknown *v9; // [rsp+30h] [rbp-30h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+38h] [rbp-28h] BYREF
  IBindCtx *ppbc; // [rsp+40h] [rbp-20h] BYREF
  IUnknown *punk; // [rsp+48h] [rbp-18h] BYREF

  v2 = BindCtx_CreateWithObjectParam_0((__int64)this, *((_QWORD *)this + 69), &ppbc);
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
              v7 = (struct IUnknown *)*((_QWORD *)this + 163);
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
