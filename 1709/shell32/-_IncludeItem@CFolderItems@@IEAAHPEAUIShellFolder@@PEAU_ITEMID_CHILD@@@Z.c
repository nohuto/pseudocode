/*
 * XREFs of ?_IncludeItem@CFolderItems@@IEAAHPEAUIShellFolder@@PEAU_ITEMID_CHILD@@@Z @ 0x180490780
 * Callers:
 *     ?_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z @ 0x1804903D0 (-_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     DisplayNameOfW @ 0x18002D1F0 (DisplayNameOfW.c)
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x18002D2BC (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFolderItems::_IncludeItem(LPCWSTR *this, struct IShellFolder *a2, struct _ITEMID_CHILD *a3)
{
  unsigned int v5; // ebx
  HRESULT (__stdcall *GetUIObjectOf)(IShellFolder *, HWND, UINT, LPCITEMIDLIST *, const IID *const, UINT *, void **); // rax
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v9; // [rsp+48h] [rbp-B8h] BYREF
  const struct _ITEMID_CHILD *v10; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszFile[264]; // [rsp+60h] [rbp-A0h] BYREF

  v10 = a3;
  v5 = 1;
  if ( this[15] )
  {
    GetUIObjectOf = a2->lpVtbl->GetUIObjectOf;
    pszFile[0] = 0;
    if ( ((int (__fastcall *)(struct IShellFolder *, _QWORD, __int64, const struct _ITEMID_CHILD **, GUID *, _QWORD, __int64 *))GetUIObjectOf)(
           a2,
           0LL,
           1LL,
           &v10,
           &GUID_000214f9_0000_0000_c000_000000000046,
           0LL,
           &v9) < 0 )
    {
      DisplayNameOfW((CControlPanelCategoryFolder *)a2, v10, 32769LL, pszFile, 0x104u);
    }
    else
    {
      if ( (*(int (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v9 + 32LL))(v9, &pv) >= 0 )
      {
        SHGetNameAndFlagsW((LPCITEMIDLIST)pv, 0x8001u, pszFile, 0x104u, 0LL);
        CoTaskMemFree(pv);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    if ( pszFile[0] )
      return PathMatchSpecW(pszFile, this[15]);
  }
  return v5;
}
