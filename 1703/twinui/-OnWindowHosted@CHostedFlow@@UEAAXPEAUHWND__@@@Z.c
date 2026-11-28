/*
 * XREFs of ?OnWindowHosted@CHostedFlow@@UEAAXPEAUHWND__@@@Z @ 0x180193480
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180073428 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$Callback@UIPopupEventHandler@@VCAppCrusherPopup@@PEAUIPopupWindow@@@WRL@Microsoft@@YA?AV?$ComPtr@UIPopupEventHandler@@@01@PEAVCAppCrusherPopup@@P83@EAAJPEAUIPopupWindow@@@Z@Z @ 0x1802E4820 (--$Callback@UIPopupEventHandler@@VCAppCrusherPopup@@PEAUIPopupWindow@@@WRL@Microsoft@@YA-AV-$Com.c)
 */

void __fastcall CHostedFlow::OnWindowHosted(CHostedFlow *this, HWND__ *hwndTarget)
{
  AccountsSettingsController *p_timerDismiss; // rdi
  IPopupEventHandler *ptr; // rbx
  IPopupEventHandler *v5; // rdi
  __int128 v6; // [rsp+20h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<IPopupBase> spTargetPopupBase; // [rsp+50h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo> spHostedFlyoutActivationInfo; // [rsp+60h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IPopupEventHandler> spDismissCallback; // [rsp+68h] [rbp+38h] BYREF

  spHostedFlyoutActivationInfo.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spHostedFlyoutActivationInfo);
  if ( (int)AgileGitPtr::CopyLocal(
              (AgileGitPtr *)&this->gap28,
              &GUID_d91c3051_7d72_4196_848a_3662d0d6d2d7,
              (void **)&spHostedFlyoutActivationInfo.ptr_) >= 0 )
    spHostedFlyoutActivationInfo.ptr_->OnWindowHosted(spHostedFlyoutActivationInfo.ptr_);
  spTargetPopupBase.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spTargetPopupBase);
  if ( (int)AgileGitPtr::CopyLocal(
              (AgileGitPtr *)&this->refCount_,
              &GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e,
              (void **)&spTargetPopupBase.ptr_) >= 0 )
  {
    DWORD2(v6) = 0;
    *(_QWORD *)&v6 = CHostedFlow::_OnDestroyEvent;
    p_timerDismiss = (AccountsSettingsController *)&this[-1]._timerDismiss;
    Microsoft::WRL::Callback<IPopupEventHandler,CAppCrusherPopup,IPopupWindow *>(
      &spDismissCallback,
      (AccountsSettingsController *)&this[-1]._timerDismiss,
      &v6);
    ptr = spDismissCallback.ptr_;
    if ( spDismissCallback.ptr_ )
      spTargetPopupBase.ptr_->put_DestroyEvent(spTargetPopupBase.ptr_, spDismissCallback.ptr_);
    DWORD2(v6) = 0;
    *(_QWORD *)&v6 = CHostedFlow::_OnDismissEvent;
    Microsoft::WRL::Callback<IPopupEventHandler,CAppCrusherPopup,IPopupWindow *>(
      &spDismissCallback,
      p_timerDismiss,
      &v6);
    v5 = spDismissCallback.ptr_;
    if ( spDismissCallback.ptr_ )
    {
      spTargetPopupBase.ptr_->put_DismissEvent(spTargetPopupBase.ptr_, spDismissCallback.ptr_);
      v5->Release(v5);
    }
    if ( ptr )
      ptr->Release(ptr);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spTargetPopupBase);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spHostedFlyoutActivationInfo);
}
