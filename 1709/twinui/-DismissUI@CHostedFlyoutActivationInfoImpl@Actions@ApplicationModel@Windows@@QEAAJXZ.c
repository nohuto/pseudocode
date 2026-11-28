/*
 * XREFs of ?DismissUI@CHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Windows@@QEAAJXZ @ 0x18018A04C
 * Callers:
 *     ?DismissUI@CAddAppointmentOperation@@UEAAJXZ @ 0x18018A040 (-DismissUI@CAddAppointmentOperation@@UEAAJXZ.c)
 *     ?DismissUI@CRemoveAppointmentOperation@@UEAAJXZ @ 0x18018A0C0 (-DismissUI@CRemoveAppointmentOperation@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180027C18 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl::DismissUI(
        Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl *this)
{
  AgileGitPtr *p_gpHostedFlyoutOperation; // rdi
  int v2; // ebx
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IHostedFlyoutOperation> spHostedFlyoutOperation; // [rsp+30h] [rbp+8h] BYREF

  spHostedFlyoutOperation.ptr_ = 0LL;
  p_gpHostedFlyoutOperation = &this->_gpHostedFlyoutOperation;
  v2 = 0;
  if ( this->_gpHostedFlyoutOperation._spAgileReference.ptr_ )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spHostedFlyoutOperation);
    v2 = AgileGitPtr::CopyLocal(
           p_gpHostedFlyoutOperation,
           &GUID_51e25ffb_b912_486a_a461_9d25cf6b8b4a,
           (void **)&spHostedFlyoutOperation.ptr_);
    if ( v2 >= 0 )
      v2 = spHostedFlyoutOperation.ptr_->DismissUI(spHostedFlyoutOperation.ptr_);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spHostedFlyoutOperation);
  return (unsigned int)v2;
}
