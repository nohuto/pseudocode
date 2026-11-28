/*
 * XREFs of ?SaveToHGlobal@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEAPEAXPEAK@Z @ 0x1803F21E0
 * Callers:
 *     ?Serialize@CQuickLinkInfoPriv@@QEAAJPEAPEAXPEAK@Z @ 0x1803F22E0 (-Serialize@CQuickLinkInfoPriv@@QEAAJPEAPEAXPEAK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPropertyStoreHelperBase<INamedPropertyStore>::SaveToHGlobal(
        CPropertyStoreHelperBase<INamedPropertyStore> *this,
        void **phGlobal,
        unsigned int *pcbSize)
{
  INamedPropertyStore *pStore; // rcx
  HRESULT StreamOnHGlobal; // ebx
  void *obj; // rcx
  Microsoft::WRL::ComPtr<IStream> spStream; // [rsp+50h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<IPersistStream> spPersistStream; // [rsp+58h] [rbp+30h] BYREF
  CTSmartObj<void *,CAutoHandle_HGLOBALPolicy> shGlobal; // [rsp+60h] [rbp+38h] BYREF
  _ULARGE_INTEGER liSize; // [rsp+68h] [rbp+40h] BYREF

  *phGlobal = 0LL;
  *pcbSize = 0;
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
    StreamOnHGlobal = CreateStreamOnHGlobal(0LL, 0, &spStream.ptr_);
    if ( StreamOnHGlobal >= 0 )
    {
      StreamOnHGlobal = spPersistStream.ptr_->Save(spPersistStream.ptr_, spStream.ptr_, 1);
      if ( StreamOnHGlobal >= 0 )
      {
        shGlobal._obj = 0LL;
        StreamOnHGlobal = GetHGlobalFromStream(spStream.ptr_, &shGlobal._obj);
        if ( StreamOnHGlobal < 0 || (StreamOnHGlobal = IStream_Size(spStream.ptr_, &liSize), StreamOnHGlobal < 0) )
        {
          obj = shGlobal._obj;
        }
        else
        {
          obj = 0LL;
          *phGlobal = shGlobal._obj;
          *pcbSize = liSize.LowPart;
        }
        shGlobal._obj = 0LL;
        GlobalFree(obj);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spStream);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPersistStream);
  return (unsigned int)StreamOnHGlobal;
}
