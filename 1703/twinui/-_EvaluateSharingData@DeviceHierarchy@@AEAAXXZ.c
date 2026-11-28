/*
 * XREFs of ?_EvaluateSharingData@DeviceHierarchy@@AEAAXXZ @ 0x1804F418C
 * Callers:
 *     ?s_ProxyWndProc@DeviceHierarchy@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1804F4DE0 (-s_ProxyWndProc@DeviceHierarchy@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?ProximitySendSupportsDataPackage@@YA_NPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x1803F67C0 (-ProximitySendSupportsDataPackage@@YA_NPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@.c)
 */

void __fastcall DeviceHierarchy::_EvaluateSharingData(DeviceHierarchy *this)
{
  IDataTransferBroker *ptr; // rbx
  unsigned int cSharableItems; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::IDataPackage> spDataPackage; // [rsp+38h] [rbp+10h] BYREF

  if ( this->_spSharingPlatform.ptr_->GetFetchStatus(this->_spSharingPlatform.ptr_) >= 0
    && this->_spSharingPlatform.ptr_->GetSharableItemCount(this->_spSharingPlatform.ptr_, &cSharableItems) >= 0
    && cSharableItems
    && this->_spSharingPlatform.ptr_->GetSharableItemDescription(
         this->_spSharingPlatform.ptr_,
         0,
         &this->_itemDescriptor) >= 0 )
  {
    spDataPackage.ptr_ = 0LL;
    ptr = this->_spSharingPlatform.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDataPackage);
    if ( ptr->GetReadyDataPackage(ptr, &spDataPackage.ptr_) >= 0 && ProximitySendSupportsDataPackage(spDataPackage.ptr_) )
      this->_fTapSendInitSuccess = 1;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDataPackage);
  }
  this->_fTapSendInit = 1;
}
