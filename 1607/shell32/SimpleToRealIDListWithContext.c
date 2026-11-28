/*
 * XREFs of SimpleToRealIDListWithContext @ 0x1804FED5C
 * Callers:
 *     ?ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180479150 (-ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?_Browse@CheckAndReNavigateToParentTask@@AEAAXPEAUIUnknown@@PEAUIShellItem@@@Z @ 0x1804FA354 (-_Browse@CheckAndReNavigateToParentTask@@AEAAXPEAUIUnknown@@PEAUIShellItem@@@Z.c)
 *     ?_OnChange@CSFToolbar@@MEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z @ 0x180519030 (-_OnChange@CSFToolbar@@MEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHFullIDListFromFolderAndRelativeItem @ 0x18002B8A4 (SHFullIDListFromFolderAndRelativeItem.c)
 *     SHBindToFolderIDListParent @ 0x18005BF20 (SHBindToFolderIDListParent.c)
 *     ?FailForceReturn@@YAHJ@Z @ 0x18014B164 (-FailForceReturn@@YAHJ@Z.c)
 *     ?GetRealIDL@@YAJPEAUIBindCtx@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z @ 0x180152C48 (-GetRealIDL@@YAJPEAUIBindCtx@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z.c)
 *     ?GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z @ 0x18026CE44 (-GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z.c)
 *     BindCtx_RegisterFolderEnumMode_2 @ 0x180488C2C (BindCtx_RegisterFolderEnumMode_2.c)
 */

__int64 __fastcall SimpleToRealIDListWithContext(
        __int64 a1,
        int a2,
        const ITEMIDLIST *a3,
        struct _ITEMIDLIST_ABSOLUTE **a4)
{
  int ParsingBindCtx; // ebx
  int RealIDL; // eax
  int v9; // ecx
  void *v10; // rcx
  void *ppv; // [rsp+30h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-28h] BYREF
  struct IBindCtx *v14; // [rsp+40h] [rbp-20h] BYREF
  struct IBindCtx *v15; // [rsp+48h] [rbp-18h] BYREF
  struct IBindCtx *v16; // [rsp+50h] [rbp-10h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+58h] [rbp-8h] BYREF

  *a4 = 0LL;
  v16 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
  ParsingBindCtx = BindCtx_RegisterFolderEnumMode_2(0LL, a2, &v16);
  if ( ParsingBindCtx >= 0 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    ParsingBindCtx = SHBindToFolderIDListParent(0LL, a3, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, &ppv, &ppidlLast);
    if ( ParsingBindCtx >= 0 )
    {
      pv = 0LL;
      RealIDL = GetRealIDL(
                  v16,
                  (struct IShellFolder *)ppv,
                  (const struct _ITEMID_CHILD *)ppidlLast,
                  (struct _ITEMID_CHILD **)&pv);
      ParsingBindCtx = RealIDL;
      if ( RealIDL >= 0 )
        goto LABEL_12;
      if ( (unsigned int)FailForceReturn(RealIDL) || v9 == -2147024809 )
      {
        v15 = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v15);
        ParsingBindCtx = GetParsingBindCtx((IShellFolder *)ppv, ppidlLast, 1, &v15);
        if ( ParsingBindCtx >= 0 )
        {
          v14 = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
          ParsingBindCtx = BindCtx_RegisterFolderEnumMode_2((__int64)v15, a2, &v14);
          if ( ParsingBindCtx >= 0 )
            ParsingBindCtx = GetRealIDL(
                               v14,
                               (struct IShellFolder *)ppv,
                               (const struct _ITEMID_CHILD *)ppidlLast,
                               (struct _ITEMID_CHILD **)&pv);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v15);
      }
      if ( ParsingBindCtx >= 0 )
LABEL_12:
        ParsingBindCtx = SHFullIDListFromFolderAndRelativeItem(
                           (IUnknown *)ppv,
                           (const struct _ITEMIDLIST_RELATIVE *)pv,
                           a4);
      v10 = pv;
      pv = 0LL;
      CoTaskMemFree(v10);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
  return (unsigned int)ParsingBindCtx;
}
