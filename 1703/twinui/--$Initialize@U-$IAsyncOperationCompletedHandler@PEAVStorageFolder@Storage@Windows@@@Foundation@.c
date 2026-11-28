/*
 * XREFs of ??$Initialize@U?$IAsyncOperationCompletedHandler@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@@?$GitPtrSupportsAgile@U?$IAsyncOperationCompletedHandler@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@@Internal@Windows@@QEAAJPEAU?$IAsyncOperationCompletedHandler@PEAVStorageFolder@Storage@Windows@@@Foundation@2@@Z @ 0x18044F2E4
 * Callers:
 *     ?PutOnComplete@?$AsyncBaseFTM@U?$IAsyncOperationCompletedHandler@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@$00U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@UEAAJPEAU?$IAsyncOperationCompletedHandler@PEAVStorageFolder@Storage@Windows@@@Foundation@3@@Z @ 0x180452710 (-PutOnComplete@-$AsyncBaseFTM@U-$IAsyncOperationCompletedHandler@PEAVStorageFolder@Storage@Windo.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Windows::Internal::GitPtrSupportsAgile<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFolder *>>::Initialize<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFolder *>>(
        Windows::Internal::GitPtrSupportsAgile<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFolder *> > *this,
        Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFolder *> *ptr)
{
  HRESULT AgileReference; // edi
  IAgileReference *v5; // rdx
  Microsoft::WRL::ComPtr<IAgileReference> spAgileReference; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)this);
  AgileReference = 0;
  if ( ptr )
  {
    spAgileReference.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAgileReference);
    AgileReference = RoGetAgileReference(
                       AGILEREFERENCE_DEFAULT,
                       &GUID_c211026e_9e63_5452_ba54_3a07d6a96874,
                       ptr,
                       &spAgileReference.ptr_);
    if ( AgileReference >= 0 )
    {
      v5 = this->_spAgileReference.ptr_;
      this->_spAgileReference = spAgileReference;
      spAgileReference.ptr_ = v5;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAgileReference);
  }
  return (unsigned int)AgileReference;
}
