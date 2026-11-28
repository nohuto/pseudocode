/*
 * XREFs of SHCreateItemFromRelativeName @ 0x180111A30
 * Callers:
 *     SHCreateItemInKnownFolder @ 0x1801118D0 (SHCreateItemInKnownFolder.c)
 *     ?CreatePrinterItemFromName@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x18023A6AC (-CreatePrinterItemFromName@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?DefaultFindUniqueName@@YAJPEBG00HPEAUIShellItem@@PEAPEAG@Z @ 0x180265EF8 (-DefaultFindUniqueName@@YAJPEBG00HPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?CreateItem@CTransferFallback@@UEAAJPEBGK_KKAEBU_GUID@@PEAPEAX23@Z @ 0x1802BF830 (-CreateItem@CTransferFallback@@UEAAJPEBGK_KKAEBU_GUID@@PEAPEAX23@Z.c)
 *     ?RenameItem@CTransferFallback@@UEAAJPEAUIShellItem@@PEBGKPEAPEAU2@@Z @ 0x1802C0340 (-RenameItem@CTransferFallback@@UEAAJPEAUIShellItem@@PEBGKPEAPEAU2@@Z.c)
 *     ?_ClearChildFolder@CFSFolder@@IEAAJPEBG@Z @ 0x180424020 (-_ClearChildFolder@CFSFolder@@IEAAJPEBG@Z.c)
 *     ?CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z @ 0x180436C80 (-CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z.c)
 *     ?_CreateDestinationItemFromHandle@CFSTransfer@@AEAAJPEAXAEBU_GUID@@PEAPEAX@Z @ 0x18043A870 (-_CreateDestinationItemFromHandle@CFSTransfer@@AEAAJPEAXAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetItemDest@CFSTransfer@@AEAAJPEBGKPEAPEAUIShellItem@@@Z @ 0x18043C1C4 (-_GetItemDest@CFSTransfer@@AEAAJPEBGKPEAPEAUIShellItem@@@Z.c)
 *     ?_TransformVolumeRootAndTargetForOperation@@YAJPEAUIShellItem@@0PEAPEAUIUnknown@@PEAPEAU1@@Z @ 0x18044C7A0 (-_TransformVolumeRootAndTargetForOperation@@YAJPEAUIShellItem@@0PEAPEAUIUnknown@@PEAPEAU1@@Z.c)
 *     ?CreateForNewLibrary@CLibrarySaveOperation@@SAJPEBGW4CNLIFLAGS@@PEAUIShellItem@@PEAPEAV1@@Z @ 0x1804DE084 (-CreateForNewLibrary@CLibrarySaveOperation@@SAJPEBGW4CNLIFLAGS@@PEAUIShellItem@@PEAPEAV1@@Z.c)
 *     ?FireChangeNotifyOnItem@AppResolverCacheHelpers@@YAXPEBG0J@Z @ 0x18059E618 (-FireChangeNotifyOnItem@AppResolverCacheHelpers@@YAXPEBG0J@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHBindToFolderIDListParentEx @ 0x180111C00 (SHBindToFolderIDListParentEx.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

HRESULT __stdcall SHCreateItemFromRelativeName(
        IShellItem *psiParent,
        PCWSTR pszName,
        IBindCtx *pbc,
        const IID *const riid,
        void **ppv)
{
  int v8; // esi
  __int64 v9; // r15
  LPCITEMIDLIST ppidlLast; // [rsp+40h] [rbp-38h] BYREF
  IShellFolder *psfRoot; // [rsp+48h] [rbp-30h] BYREF
  __int64 v13; // [rsp+50h] [rbp-28h] BYREF
  BOOL v14[2]; // [rsp+58h] [rbp-20h] BYREF
  LPCITEMIDLIST pidl; // [rsp+60h] [rbp-18h] BYREF

  *ppv = 0LL;
  v8 = ((__int64 (__fastcall *)(IShellItem *, _QWORD, const GUID *, GUID *, IShellFolder **))psiParent->lpVtbl->BindToHandler)(
         psiParent,
         0LL,
         &BHID_SFObject,
         &GUID_000214e6_0000_0000_c000_000000000046,
         &psfRoot);
  if ( v8 >= 0 )
  {
    v8 = ((__int64 (__fastcall *)(IShellFolder *, _QWORD, IBindCtx *, PCWSTR, _QWORD, LPCITEMIDLIST *, _QWORD))psfRoot->lpVtbl->ParseDisplayName)(
           psfRoot,
           0LL,
           pbc,
           pszName,
           0LL,
           &pidl,
           0LL);
    if ( v8 >= 0 )
    {
      v8 = SHBindToFolderIDListParentEx(
             psfRoot,
             pidl,
             0LL,
             &GUID_000214e6_0000_0000_c000_000000000046,
             (void **)v14,
             &ppidlLast);
      if ( v8 >= 0 )
      {
        v9 = *(_QWORD *)v14;
        *ppv = 0LL;
        v8 = CShellItem_CreateInstance(0LL, &GUID_b3a4b685_b685_4805_99d9_5dead2873236, &v13);
        if ( v8 >= 0 )
        {
          v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, LPCITEMIDLIST))(*(_QWORD *)v13 + 24LL))(
                 v13,
                 0LL,
                 v9,
                 ppidlLast);
          if ( v8 >= 0 )
            v8 = (**(__int64 (__fastcall ***)(__int64, const IID *const, void **))v13)(v13, riid, ppv);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
        }
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v14 + 16LL))(*(_QWORD *)v14);
      }
      CoTaskMemFree((LPVOID)pidl);
    }
    ((void (__fastcall *)(IShellFolder *))psfRoot->lpVtbl->Release)(psfRoot);
  }
  return v8;
}
