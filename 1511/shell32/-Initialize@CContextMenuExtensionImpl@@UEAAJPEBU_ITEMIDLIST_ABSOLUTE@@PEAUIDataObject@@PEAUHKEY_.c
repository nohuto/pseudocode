/*
 * XREFs of ?Initialize@CContextMenuExtensionImpl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x180250F60
 * Callers:
 *     ?Initialize@CLibraryFolderContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x1804D5C00 (-Initialize@CLibraryFolderContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY_.c)
 *     ?Initialize@CLibraryPropSheetItemContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x1804D8310 (-Initialize@CLibraryPropSheetItemContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PE.c)
 *     ?Initialize@COpenSearchContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x1804DCBD0 (-Initialize@COpenSearchContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@.c)
 * Callees:
 *     ReleaseStgMediumHGLOBAL @ 0x1800B9310 (ReleaseStgMediumHGLOBAL.c)
 *     IDA_ILClone @ 0x1800B9344 (IDA_ILClone.c)
 *     SHGetItemArrayFromDataObj @ 0x1800B936C (SHGetItemArrayFromDataObj.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CContextMenuExtensionImpl::Initialize(
        LPVOID *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        struct IDataObject *a3,
        HKEY a4)
{
  unsigned int v5; // ebx
  __int64 v6; // rcx
  unsigned int *v7; // rdi
  LPITEMIDLIST v8; // rax
  unsigned int *v10; // [rsp+20h] [rbp-38h] BYREF
  STGMEDIUM v11; // [rsp+28h] [rbp-30h] BYREF

  v5 = 1;
  memset(&v11, 0, sizeof(v11));
  if ( a3 && (int)SHGetItemArrayFromDataObj((__int64)a3, (__int64)&v11, (__int64)&v10) >= 0 )
  {
    v7 = v10;
    if ( *v10 == 1 )
    {
      CoTaskMemFree(this[5]);
      v8 = IDA_ILClone(v7, 0);
      this[5] = v8;
      v5 = v8 == 0LL ? 0x8007000E : 0;
    }
    ReleaseStgMediumHGLOBAL(v6, &v11);
  }
  return v5;
}
