/*
 * XREFs of ?OnHostedApplicationReady@CHostedFlow@@UEAAXXZ @ 0x180193420
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180073428 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CHostedFlow::OnHostedApplicationReady(CHostedFlow *this)
{
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo> spHostedFlyoutActivationInfo; // [rsp+30h] [rbp+8h] BYREF

  spHostedFlyoutActivationInfo.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spHostedFlyoutActivationInfo);
  if ( (int)AgileGitPtr::CopyLocal(
              (AgileGitPtr *)&this->gap28,
              &GUID_d91c3051_7d72_4196_848a_3662d0d6d2d7,
              (void **)&spHostedFlyoutActivationInfo.ptr_) >= 0 )
    spHostedFlyoutActivationInfo.ptr_->OnHostedApplicationReady(spHostedFlyoutActivationInfo.ptr_);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spHostedFlyoutActivationInfo);
}
