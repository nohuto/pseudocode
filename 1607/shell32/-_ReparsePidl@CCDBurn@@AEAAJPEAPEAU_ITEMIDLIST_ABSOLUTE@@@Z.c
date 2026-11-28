/*
 * XREFs of ?_ReparsePidl@CCDBurn@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802778F8
 * Callers:
 *     ?_DoDrop@CCDBurn@@AEAAJPEAUIDataObject@@H@Z @ 0x180271760 (-_DoDrop@CCDBurn@@AEAAJPEAUIDataObject@@H@Z.c)
 * Callees:
 *     SHFullIDListFromFolderAndRelativeItem @ 0x18002B8A4 (SHFullIDListFromFolderAndRelativeItem.c)
 *     SHBindToParent @ 0x180101DD0 (SHBindToParent.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?GetRelativeNameAndParseBindCtxFromFolder@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAGPEAPEAUIBindCtx@@@Z @ 0x18026D070 (-GetRelativeNameAndParseBindCtxFromFolder@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPE.c)
 */

__int64 __fastcall CCDBurn::_ReparsePidl(LPCITEMIDLIST *this, struct _ITEMIDLIST_ABSOLUTE **a2)
{
  int RelativeNameAndParseBindCtxFromFolder; // ebx
  LPVOID pv; // [rsp+40h] [rbp-30h] BYREF
  void *ppv; // [rsp+48h] [rbp-28h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+50h] [rbp-20h] BYREF
  struct IBindCtx *v8; // [rsp+58h] [rbp-18h] BYREF

  *a2 = 0LL;
  RelativeNameAndParseBindCtxFromFolder = SHBindToParent(
                                            this[82],
                                            &GUID_000214e6_0000_0000_c000_000000000046,
                                            &ppv,
                                            &ppidlLast);
  if ( RelativeNameAndParseBindCtxFromFolder >= 0 )
  {
    RelativeNameAndParseBindCtxFromFolder = GetRelativeNameAndParseBindCtxFromFolder(
                                              (struct IShellFolder *)ppv,
                                              (const struct _ITEMIDLIST_RELATIVE *)ppidlLast,
                                              (char **)&pv,
                                              &v8);
    if ( RelativeNameAndParseBindCtxFromFolder >= 0 )
    {
      RelativeNameAndParseBindCtxFromFolder = (*(__int64 (__fastcall **)(void *, _QWORD, struct IBindCtx *, LPVOID, _QWORD, LPCITEMIDLIST *, _QWORD))(*(_QWORD *)ppv + 24LL))(
                                                ppv,
                                                0LL,
                                                v8,
                                                pv,
                                                0LL,
                                                &ppidlLast,
                                                0LL);
      if ( RelativeNameAndParseBindCtxFromFolder >= 0 )
      {
        RelativeNameAndParseBindCtxFromFolder = SHFullIDListFromFolderAndRelativeItem(
                                                  (IUnknown *)ppv,
                                                  (const struct _ITEMIDLIST_RELATIVE *)ppidlLast,
                                                  a2);
        CoTaskMemFree((LPVOID)ppidlLast);
      }
      CoTaskMemFree(pv);
      ((void (__fastcall *)(struct IBindCtx *))v8->lpVtbl->Release)(v8);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)RelativeNameAndParseBindCtxFromFolder;
}
