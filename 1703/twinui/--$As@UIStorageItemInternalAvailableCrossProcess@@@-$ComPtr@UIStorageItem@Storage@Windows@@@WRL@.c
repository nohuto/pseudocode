/*
 * XREFs of ??$As@UIStorageItemInternalAvailableCrossProcess@@@?$ComPtr@UIStorageItem@Storage@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@@Details@12@@Z @ 0x18044EC28
 * Callers:
 *     ?RequestRemoveFolderAsync@CStorageLibraryUI@@UEAAJPEAUIStorageFolder@Storage@Windows@@PEAPEAU?$IAsyncOperation@_N@Foundation@4@@Z @ 0x1804531A0 (-RequestRemoveFolderAsync@CStorageLibraryUI@@UEAAJPEAUIStorageFolder@Storage@Windows@@PEAPEAU-$I.c)
 *     ?get_NeighboringFilesQuery@CFileActivatedEventArgs@@UEAAJPEAPEAUIStorageFileQueryResult@Search@Storage@Windows@@@Z @ 0x1804B8FA0 (-get_NeighboringFilesQuery@CFileActivatedEventArgs@@UEAAJPEAPEAUIStorageFileQueryResult@Search@S.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<Windows::Storage::IStorageItem>::As<IStorageItemInternalAvailableCrossProcess>(
        Microsoft::WRL::ComPtr<Windows::Storage::IStorageItem> *this,
        Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess> > p)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)p.ptr_);
  return ((__int64 (__fastcall *)(Windows::Storage::IStorageItem *, GUID *, Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess> *))this->ptr_->QueryInterface)(
           this->ptr_,
           &GUID_d75c13bb_3883_4bd2_9b7a_334ff6d83066,
           p.ptr_);
}
