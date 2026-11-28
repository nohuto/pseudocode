/*
 * XREFs of ?SHGetTargetItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x18004141C
 * Callers:
 *     ?_GetLinkTargetFromFirstItem@COpenCommand@@IEAAJPEAUIShellItemArray@@PEAPEAUIShellItem@@@Z @ 0x18001085C (-_GetLinkTargetFromFirstItem@COpenCommand@@IEAAJPEAUIShellItemArray@@PEAPEAUIShellItem@@@Z.c)
 *     ?GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDecorator@@@Z @ 0x180040910 (-GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDeco.c)
 *     ?_AreItemsEquivalent@CProperTreeHost@@AEAA_NPEAUIShellItem@@0H@Z @ 0x18014C350 (-_AreItemsEquivalent@CProperTreeHost@@AEAA_NPEAUIShellItem@@0H@Z.c)
 *     ?GetRealLocation@@YAJPEAUIShellItem@@PEAPEAU1@@Z @ 0x18014CF4C (-GetRealLocation@@YAJPEAUIShellItem@@PEAPEAU1@@Z.c)
 *     ?ConvertItemToUNCPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1802CE7A8 (-ConvertItemToUNCPath@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?_DoesMatchFilter@CBrowseForFolder@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@H@Z @ 0x1802F74F8 (-_DoesMatchFilter@CBrowseForFolder@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMI.c)
 *     ?_AllowDropItem@@YA_NPEAUIShellItem@@@Z @ 0x18033B784 (-_AllowDropItem@@YA_NPEAUIShellItem@@@Z.c)
 *     ?GetTargetFileSystemPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1804552F4 (-GetTargetFileSystemPath@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?_IsWebfolders@@YAHPEAUIShellItem@@@Z @ 0x18047E33C (-_IsWebfolders@@YAHPEAUIShellItem@@@Z.c)
 *     ?DragEnter@CLibraryDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1804E0530 (-DragEnter@CLibraryDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x1800FD460 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHGetTargetItem(struct IShellItem *a1, const struct _GUID *a2, void **a3)
{
  HRESULT v5; // ebx
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp-38h] BYREF
  __int64 v8; // [rsp+38h] [rbp-30h] BYREF

  *a3 = 0LL;
  v5 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))a1->lpVtbl->BindToHandler)(
         a1,
         0LL,
         &BHID_SFUIObject,
         &GUID_000214f9_0000_0000_c000_000000000046,
         &v8);
  if ( v5 >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, LPCITEMIDLIST *))(*(_QWORD *)v8 + 32LL))(v8, &pidl) >= 0 && pidl )
    {
      v5 = SHCreateItemFromIDList(pidl, a2, a3);
      CoTaskMemFree((LPVOID)pidl);
    }
    else
    {
      v5 = -2147467259;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v5;
}
