/*
 * XREFs of ?CreateStorageItemVectorViewFromShellItemArray@@YAJPEAUIShellItemArray@@PEBGPEAPEAU?$IVectorView@PEAUIStorageItem@Storage@Windows@@@Collections@Foundation@Windows@@@Z @ 0x1804B8C4C
 * Callers:
 *     ?RuntimeClassInitialize@CFileActivatedEventArgs@@QEAAJPEAUIShellItemArray@@PEBG1@Z @ 0x1804B8D44 (-RuntimeClassInitialize@CFileActivatedEventArgs@@QEAAJPEAUIShellItemArray@@PEBG1@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?CreateStorageItemVectorFromShellItemArray@@YAJPEAUIShellItemArray@@PEBGKPEAPEAU?$IVector@PEAUIStorageItem@Storage@Windows@@@Collections@Foundation@Windows@@@Z @ 0x1804B8A88 (-CreateStorageItemVectorFromShellItemArray@@YAJPEAUIShellItemArray@@PEBGKPEAPEAU-$IVector@PEAUIS.c)
 */

__int64 __fastcall CreateStorageItemVectorViewFromShellItemArray(
        IShellItemArray *pShellItemArray,
        const wchar_t *ppStorageItemVectorView,
        Windows::Foundation::Collections::IVectorView<Windows::Storage::IStorageItem *> **a3)
{
  Windows::Storage::IStorageItem *v5; // rdx
  unsigned int v6; // r8d
  int StorageItemVectorFromShellItemArray; // ebx
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<Windows::Storage::IStorageItem *> > spStorageItemVector; // [rsp+38h] [rbp+10h] BYREF

  *a3 = 0LL;
  spStorageItemVector.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spStorageItemVector);
  StorageItemVectorFromShellItemArray = CreateStorageItemVectorFromShellItemArray(
                                          pShellItemArray,
                                          v5,
                                          v6,
                                          &spStorageItemVector.ptr_);
  if ( StorageItemVectorFromShellItemArray >= 0 )
    StorageItemVectorFromShellItemArray = spStorageItemVector.ptr_->GetView(spStorageItemVector.ptr_, a3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spStorageItemVector);
  return (unsigned int)StorageItemVectorFromShellItemArray;
}
