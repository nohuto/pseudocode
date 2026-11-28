/*
 * XREFs of ?LoadFromHGlobal@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAJPEAX@Z @ 0x1804BF928
 * Callers:
 *     ?DeserializeQuickLink@@YAJPEAXPEAUQUICK_LINK_INFO_PRIV@@@Z @ 0x1804BF5E0 (-DeserializeQuickLink@@YAJPEAXPEAUQUICK_LINK_INFO_PRIV@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPropertyStoreHelperBase<INamedPropertyStore>::LoadFromHGlobal(
        CPropertyStoreHelperBase<INamedPropertyStore> *this,
        void *hGlobal)
{
  INamedPropertyStore *pStore; // rcx
  HRESULT StreamOnHGlobal; // ebx
  Microsoft::WRL::ComPtr<IPersistStream> spPersistStream; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IStream> spStream; // [rsp+40h] [rbp+18h] BYREF

  spPersistStream.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPersistStream);
  pStore = this->_pStore;
  spPersistStream.ptr_ = 0LL;
  StreamOnHGlobal = pStore->QueryInterface(
                      pStore,
                      &GUID_00000109_0000_0000_c000_000000000046,
                      (void **)&spPersistStream.ptr_);
  if ( StreamOnHGlobal >= 0 )
  {
    spStream.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spStream);
    StreamOnHGlobal = CreateStreamOnHGlobal(hGlobal, 0, &spStream.ptr_);
    if ( StreamOnHGlobal >= 0 )
      StreamOnHGlobal = spPersistStream.ptr_->Load(spPersistStream.ptr_, spStream.ptr_);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spStream);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPersistStream);
  return (unsigned int)StreamOnHGlobal;
}
