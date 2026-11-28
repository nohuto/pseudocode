/*
 * XREFs of ?_GetShellItemArrayView@CStatusBarModuleInner@@AEAAJPEAUIFolderView@@PEAPEAUIShellItemArray@@PEAI@Z @ 0x18011A598
 * Callers:
 *     ?_FetchProperties@CStatusBarModuleInner@@AEAAX_N@Z @ 0x18011A488 (-_FetchProperties@CStatusBarModuleInner@@AEAAX_N@Z.c)
 * Callees:
 *     ?Items@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800B5080 (-Items@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?ItemCount@CDefView@@UEAAJIPEAH@Z @ 0x1800B50B0 (-ItemCount@CDefView@@UEAAJIPEAH@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CStatusBarModuleInner::_GetShellItemArrayView(
        CStatusBarModuleInner *this,
        struct IFolderView *a2,
        struct IShellItemArray **a3,
        unsigned int *a4)
{
  HRESULT (__stdcall *ItemCount)(IFolderView *, UINT, int *); // rax
  int v8; // eax
  unsigned int v9; // ecx
  int v10; // eax
  HRESULT (__stdcall *Items)(IFolderView *, UINT, const IID *const, void **); // rax
  int v12; // eax
  int v14; // [rsp+30h] [rbp-28h] BYREF

  *a3 = 0LL;
  *a4 = 0;
  ItemCount = a2->lpVtbl->ItemCount;
  if ( (char *)ItemCount == (char *)CDefView::ItemCount )
    v8 = CDefView::ItemCount((CDefView *)a2, 2, &v14);
  else
    v8 = ((__int64 (__fastcall *)(struct IFolderView *, __int64, int *))ItemCount)(a2, 2LL, &v14);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v10 = v14;
    if ( v14 < 0 )
    {
      *a4 = -1;
      return (unsigned int)-2147024362;
    }
    else
    {
      v9 = 0;
      *a4 = v14;
      if ( (unsigned int)(v10 - 1) <= 0x62 )
      {
        Items = a2->lpVtbl->Items;
        if ( (char *)Items == (char *)CDefView::Items )
          v12 = CDefView::Items((CDefView *)a2, 2u, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, (void **)a3);
        else
          v12 = ((__int64 (__fastcall *)(struct IFolderView *, __int64, GUID *, struct IShellItemArray **))Items)(
                  a2,
                  2LL,
                  &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                  a3);
        v9 = v12;
        if ( v12 < 0 )
          *a4 = 0;
      }
    }
  }
  return v9;
}
