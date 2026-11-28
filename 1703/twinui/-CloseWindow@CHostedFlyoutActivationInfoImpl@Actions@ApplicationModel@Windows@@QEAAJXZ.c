/*
 * XREFs of ?CloseWindow@CHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Windows@@QEAAJXZ @ 0x1801AAFD4
 * Callers:
 *     ?_CompleteAction@CRemoveAppointmentOperation@@AEAAJ_N@Z @ 0x1801AF8B0 (-_CompleteAction@CRemoveAppointmentOperation@@AEAAJ_N@Z.c)
 *     ?_CompleteAction@CReplaceAppointmentOperation@@AEAAJXZ @ 0x1801AF920 (-_CompleteAction@CReplaceAppointmentOperation@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180073428 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl::CloseWindow(
        Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl *this)
{
  AgileGitPtr *p_gpTargetPopupBase; // rdi
  int v2; // ebx
  Microsoft::WRL::ComPtr<IPopupBase> spTargetPopupBase; // [rsp+30h] [rbp+8h] BYREF

  spTargetPopupBase.ptr_ = 0LL;
  p_gpTargetPopupBase = &this->_gpTargetPopupBase;
  v2 = 0;
  if ( this->_gpTargetPopupBase._spAgileReference.ptr_ )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spTargetPopupBase);
    v2 = AgileGitPtr::CopyLocal(
           p_gpTargetPopupBase,
           &GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e,
           (void **)&spTargetPopupBase.ptr_);
    if ( v2 >= 0 )
      v2 = spTargetPopupBase.ptr_->Dismiss(spTargetPopupBase.ptr_);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spTargetPopupBase);
  return (unsigned int)v2;
}
