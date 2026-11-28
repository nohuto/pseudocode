/*
 * XREFs of ?StopModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAXW4StopModalFlags@12@@Z @ 0x180308A30
 * Callers:
 *     wil::details::ScopeExitFn__lambda_7b13fb61d53b9853f30f7932c0207558___::_ScopeExitFn__lambda_7b13fb61d53b9853f30f7932c0207558___ @ 0x18030108C (wil--details--ScopeExitFn__lambda_7b13fb61d53b9853f30f7932c0207558___--_ScopeExitFn__lambda_7b13.c)
 *     ?HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal@Windows@@W4ChainLinkEventTypeInternal@?$ChainLink@VObjectWithSrwLock@@@3456@@Z @ 0x1803042E0 (-HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall ShellExperienceHelpers::ModalWindowHelper::StopModal(
        ShellExperienceHelpers::ModalWindowHelper *this,
        ShellExperienceHelpers::ModalWindowHelper::StopModalFlags flags)
{
  Windows::Internal::Shell::Popups::IPopupClient *ptr; // rcx
  HRESULT v4; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( this->m_needToEnableOwner )
  {
    EnableWindow(this->m_ownerWindow, 1);
  }
  else if ( GetForegroundWindow() == this->m_modalWindow )
  {
    SetForegroundWindow(this->m_ownerWindow);
  }
  RemovePropW(this->m_ownerWindow, L"ModalExperienceWindowProp");
  if ( this->m_proxyModalWindow.ptr_ )
  {
    this->m_proxyModalWindow.ptr_->Destroy(this->m_proxyModalWindow.ptr_);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)this);
  }
  ptr = this->m_popupClient.ptr_;
  if ( ptr )
  {
    v4 = ptr->NotifyPopupDismissed(ptr);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x1B4u,
        "shell\\twinui\\experiencemanagers\\inc\\modalwindowhelpers.h",
        v4);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->m_popupClient);
  }
  this->m_modalWindow = 0LL;
  this->m_ownerWindow = 0LL;
}
