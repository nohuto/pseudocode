/*
 * XREFs of ?Stat@CSFStorage@@UEAAJPEAUtagSTATSTG@@K@Z @ 0x1803FAF20
 * Callers:
 *     <none>
 * Callees:
 *     DisplayNameOfW @ 0x18002D1F0 (DisplayNameOfW.c)
 *     SHBindToFolderIDListParentEx @ 0x18002D520 (SHBindToFolderIDListParentEx.c)
 *     SHGetIDListFromObject @ 0x1800336C0 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSFStorage::Stat(IUnknown *this, struct tagSTATSTG *a2, char a3)
{
  HRESULT v6; // ebx
  LPCITEMIDLIST ppidlLast; // [rsp+30h] [rbp-248h] BYREF
  void *ppv; // [rsp+38h] [rbp-240h] BYREF
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-238h] BYREF
  WCHAR psz[264]; // [rsp+50h] [rbp-228h] BYREF

  memset_0(a2, 0, sizeof(struct tagSTATSTG));
  v6 = SHGetIDListFromObject(this - 1, &ppidl);
  if ( v6 >= 0 )
  {
    v6 = SHBindToFolderIDListParentEx(0LL, ppidl, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &ppv, &ppidlLast);
    if ( v6 >= 0 )
    {
      v6 = DisplayNameOfW(
             (CControlPanelCategoryFolder *)ppv,
             (const struct _ITEMID_CHILD *)ppidlLast,
             32769LL,
             psz,
             0x104u);
      if ( v6 >= 0 )
      {
        a2->grfMode = 0;
        if ( (a3 & 1) == 0 )
          v6 = SHStrDupW(psz, &a2->pwcsName);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v6;
}
