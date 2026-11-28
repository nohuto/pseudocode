/*
 * XREFs of SimpleToRealIDListWithContext @ 0x1804840A0
 * Callers:
 *     ?ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1803EF810 (-ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?_Browse@CheckAndReNavigateToParentTask@@AEAAXPEAUIUnknown@@PEAUIShellItem@@@Z @ 0x18047F638 (-_Browse@CheckAndReNavigateToParentTask@@AEAAXPEAUIUnknown@@PEAUIShellItem@@@Z.c)
 *     ?_OnChange@CSFToolbar@@MEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z @ 0x18049EAD0 (-_OnChange@CSFToolbar@@MEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z.c)
 * Callees:
 *     SHBindToFolderIDListParentEx @ 0x18002D520 (SHBindToFolderIDListParentEx.c)
 *     SHFullIDListFromFolderAndRelativeItem @ 0x18002EB28 (SHFullIDListFromFolderAndRelativeItem.c)
 *     ?GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z @ 0x1800323B4 (-GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?FailForceReturn@@YAHJ@Z @ 0x1800FFD34 (-FailForceReturn@@YAHJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?GetRealIDL@@YAJPEAUIBindCtx@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z @ 0x1801E33CC (-GetRealIDL@@YAJPEAUIBindCtx@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z.c)
 *     BindCtx_RegisterFolderEnumMode_0 @ 0x180483F5C (BindCtx_RegisterFolderEnumMode_0.c)
 */

__int64 __fastcall SimpleToRealIDListWithContext(
        __int64 a1,
        int a2,
        const ITEMIDLIST *a3,
        struct _ITEMIDLIST_ABSOLUTE **a4)
{
  int ParsingBindCtx; // ebx
  const struct _ITEMID_CHILD *v8; // rdi
  int RealIDL; // eax
  int v10; // ecx
  void *v11; // rcx
  struct IShellFolder2 *v12; // rcx
  struct IShellFolder2 *ppv; // [rsp+30h] [rbp-30h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+38h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-20h] BYREF
  struct IBindCtx *v17; // [rsp+48h] [rbp-18h] BYREF
  struct IBindCtx *v18[2]; // [rsp+50h] [rbp-10h] BYREF

  *a4 = 0LL;
  v18[0] = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v18);
  ParsingBindCtx = BindCtx_RegisterFolderEnumMode_0(0LL, a2, v18);
  if ( ParsingBindCtx >= 0 )
  {
    ppv = 0LL;
    ParsingBindCtx = SHBindToFolderIDListParentEx(
                       0LL,
                       a3,
                       0LL,
                       &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                       (void **)&ppv,
                       &ppidlLast);
    if ( ParsingBindCtx >= 0 )
    {
      v8 = (const struct _ITEMID_CHILD *)ppidlLast;
      pv = 0LL;
      RealIDL = GetRealIDL(v18[0], (struct IShellFolder *)ppv, ppidlLast, (struct _ITEMID_CHILD **)&pv);
      ParsingBindCtx = RealIDL;
      if ( RealIDL >= 0 )
        goto LABEL_12;
      if ( (unsigned int)FailForceReturn(RealIDL) || v10 == -2147024809 )
      {
        ppidlLast = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppidlLast);
        ParsingBindCtx = GetParsingBindCtx(ppv, v8, 1, (struct IBindCtx **)&ppidlLast);
        if ( ParsingBindCtx >= 0 )
        {
          v17 = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v17);
          ParsingBindCtx = BindCtx_RegisterFolderEnumMode_0((IBindCtx *)ppidlLast, a2, &v17);
          if ( ParsingBindCtx >= 0 )
            ParsingBindCtx = GetRealIDL(
                               v17,
                               (struct IShellFolder *)ppv,
                               (const ITEMIDLIST *)v8,
                               (struct _ITEMID_CHILD **)&pv);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v17);
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppidlLast);
      }
      if ( ParsingBindCtx >= 0 )
LABEL_12:
        ParsingBindCtx = SHFullIDListFromFolderAndRelativeItem(
                           (IUnknown *)ppv,
                           (const struct _ITEMIDLIST_RELATIVE *)pv,
                           a4);
      v11 = pv;
      pv = 0LL;
      CoTaskMemFree(v11);
    }
    v12 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      ((void (__fastcall *)(struct IShellFolder2 *))v12->lpVtbl->Release)(v12);
    }
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v18);
  return (unsigned int)ParsingBindCtx;
}
