/*
 * XREFs of ?CancelMessageDialog@CMessageDialogHelper@@QEAAJXZ @ 0x1804154C8
 * Callers:
 *     _lambda_8c36aea1ec6999dfd6ecf5ea5c785b92_::operator() @ 0x180414EB0 (_lambda_8c36aea1ec6999dfd6ecf5ea5c785b92_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x1800703A0 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A7814 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMessageDialogHelper::CancelMessageDialog(CMessageDialogHelper *this)
{
  int v2; // edi
  Microsoft::WRL::ComPtr<IAsyncInfo> spAsyncInfo; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(
    &this->_csPopupFlyout,
    (Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&spAsyncInfo);
  this->_uiButtonIndexClicked = this->_uiCancelButtonIndex;
  this->_fMessageDialogCanceled = 1;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&spAsyncInfo);
  if ( this->_spUIOperation.ptr_ )
  {
    spAsyncInfo.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAsyncInfo);
    v2 = this->_spUIOperation.ptr_->QueryInterface(
           this->_spUIOperation.ptr_,
           &GUID_00000036_0000_0000_c000_000000000046,
           (void **)&spAsyncInfo);
    if ( v2 >= 0 )
      spAsyncInfo.ptr_->Cancel(spAsyncInfo.ptr_);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAsyncInfo);
  }
  return (unsigned int)v2;
}
