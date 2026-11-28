/*
 * XREFs of ??$As@UIStorageItem@Storage@Windows@@@?$ComPtr@UIStorageFolder@Storage@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStorageItem@Storage@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802A87C8
 * Callers:
 *     ?DeleteCustomFontFileCache@InputDialUtilityHelpers@@SAJXZ @ 0x18002E6F4 (-DeleteCustomFontFileCache@InputDialUtilityHelpers@@SAJXZ.c)
 *     GetImmersiveApplicationAppDataPath @ 0x1804CDF14 (GetImmersiveApplicationAppDataPath.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<Windows::Storage::IStorageFolder>::As<Windows::Storage::IStorageItem>(
        Microsoft::WRL::ComPtr<Windows::Storage::IStorageFolder> *this,
        Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Storage::IStorageItem> > p)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)p.ptr_);
  return ((__int64 (__fastcall *)(Windows::Storage::IStorageFolder *, GUID *, Microsoft::WRL::ComPtr<Windows::Storage::IStorageItem> *))this->ptr_->QueryInterface)(
           this->ptr_,
           &GUID_4207a996_ca2f_42f7_bde8_8b10457a7f30,
           p.ptr_);
}
