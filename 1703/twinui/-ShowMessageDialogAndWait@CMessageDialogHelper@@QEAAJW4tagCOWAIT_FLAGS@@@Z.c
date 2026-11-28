/*
 * XREFs of ?ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z @ 0x1801D8B04
 * Callers:
 *     ?CreateAndShow@CAssociationWarning@@QEAAJPEAUIDisableWindow@@PEBG@Z @ 0x1801D84E0 (-CreateAndShow@CAssociationWarning@@QEAAJPEAUIDisableWindow@@PEBG@Z.c)
 *     ?CreateAndShow@CLockScreenConsentDialog@@QEAAJXZ @ 0x1802FCBA8 (-CreateAndShow@CLockScreenConsentDialog@@QEAAJXZ.c)
 *     ?ShowDialog@StorePopup@@YAJPEBGIIIAEAV?$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@Z @ 0x18044AA40 (-ShowDialog@StorePopup@@YAJPEBGIIIAEAV-$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@Z.c)
 *     ?_ShowDialog@CStorageLibraryUI@@AEAAJPEAUHWND__@@PEAUIShellItem@@1PEA_N@Z @ 0x180453F34 (-_ShowDialog@CStorageLibraryUI@@AEAAJPEAUHWND__@@PEAUIShellItem@@1PEA_N@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180015BEC (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180080884 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAUIUICommand@Popups@UI@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAUIUICommand@Popups@UI@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAUIUICommand@Popups@UI@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1801A4F0C (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAUIUICommand@Popups@UI@Windows@@@Found.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CMessageDialogHelper::ShowMessageDialogAndWait(
        CMessageDialogHelper *this,
        tagCOWAIT_FLAGS waitFlags)
{
  int v3; // ebx
  Windows::UI::Popups::IMessageDialog *ptr; // rbx
  HRESULT v5; // edx
  WaitForCompletion::__l2::FTMEventDelegate *v6; // r8
  Windows::Foundation::IAsyncOperation<Windows::UI::Popups::IUICommand *> *v7; // rcx
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::UI::Popups::IUICommand *> > spMessageDialogAsyncOperation; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection lock; // [rsp+50h] [rbp+18h] BYREF

  v3 = 0;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(&this->_csPopupFlyout, &lock);
  if ( !this->_fMessageDialogCanceled )
  {
    spMessageDialogAsyncOperation.ptr_ = 0LL;
    ptr = this->_spDialog.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spMessageDialogAsyncOperation);
    v3 = ptr->ShowAsync(ptr, &spMessageDialogAsyncOperation.ptr_);
    if ( v3 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spUIOperation);
      v3 = spMessageDialogAsyncOperation.ptr_->QueryInterface(
             spMessageDialogAsyncOperation.ptr_,
             &GUID_b8770535_6a4b_52b1_b578_f3cdc5007a1f,
             (void **)&this->_spUIOperation.ptr_);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spMessageDialogAsyncOperation);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&lock);
  if ( v3 >= 0 )
  {
    v7 = this->_spUIOperation.ptr_;
    if ( v7 )
      v3 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::UI::Popups::IUICommand *>,Windows::Foundation::IAsyncOperation<Windows::UI::Popups::IUICommand *>>(
             v7,
             v5,
             v6);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spDialog);
  return (unsigned int)v3;
}
