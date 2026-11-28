/*
 * XREFs of ??$As@UIViewResourcePolicies@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIViewResourcePolicies@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800B5CC4
 * Callers:
 *     ?ResetActivationTimeoutPolicy@CHostExperienceManager@@AEAAXXZ @ 0x1800446A0 (-ResetActivationTimeoutPolicy@CHostExperienceManager@@AEAAXXZ.c)
 *     ?UnboostPriority@CHostExperienceManager@@UEAAJXZ @ 0x180044790 (-UnboostPriority@CHostExperienceManager@@UEAAJXZ.c)
 *     ?OnViewCreated@CHostExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1800448B0 (-OnViewCreated@CHostExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?BoostPriorityHelper@CHostExperienceManager@@AEAAJXZ @ 0x180044C68 (-BoostPriorityHelper@CHostExperienceManager@@AEAAJXZ.c)
 *     ?SetPreferentialRMSettings@CSingleViewShellExperience@@QEAAJW4ImportanceVectorOptions@1@@Z @ 0x180047BBC (-SetPreferentialRMSettings@CSingleViewShellExperience@@QEAAJW4ImportanceVectorOptions@1@@Z.c)
 *     ?SetImportanceValues@CSingleViewShellExperience@@AEAAJW4ImportanceVectorOptions@1@@Z @ 0x180047DE4 (-SetImportanceValues@CSingleViewShellExperience@@AEAAJW4ImportanceVectorOptions@1@@Z.c)
 *     ?_ResetActivationTimeoutPolicy@HostedApplicationExperienceManager@@AEAAJI@Z @ 0x1801A403C (-_ResetActivationTimeoutPolicy@HostedApplicationExperienceManager@@AEAAJI@Z.c)
 *     ?_StartActivationTimeoutPolicy@HostedApplicationExperienceManager@@AEAAJIPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1801A41BC (-_StartActivationTimeoutPolicy@HostedApplicationExperienceManager@@AEAAJIPEAUIViewWrapper@ViewMa.c)
 *     ?_DisableActivationTimeout@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18035E1B0 (-_DisableActivationTimeout@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal.c)
 *     ?_HandleResetActivationTimeoutPolicyTimerReturn@NotesManager@@AEAAJXZ @ 0x180361124 (-_HandleResetActivationTimeoutPolicyTimerReturn@NotesManager@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<Windows::Internal::Shell::ViewManagerInterop::IViewResourcePolicies>(
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> *this,
        Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewResourcePolicies> > p)
{
  Windows::Internal::Shell::ViewManagerInterop::IViewResourcePolicies *ptr; // rcx

  ptr = p.ptr_->ptr_;
  if ( p.ptr_->ptr_ )
  {
    p.ptr_->ptr_ = 0LL;
    ptr->Release(ptr);
  }
  return ((__int64 (__fastcall *)(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, GUID *, Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewResourcePolicies> *))this->ptr_->QueryInterface)(
           this->ptr_,
           &GUID_a4946191_41b4_45aa_bc6a_ad2f4351596c,
           p.ptr_);
}
