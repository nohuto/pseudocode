/*
 * XREFs of ?UnsubscribeFromServices@CShellSnapComponent@@UEAAJPEAUIServiceProvider@@@Z @ 0x180421CD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UISnapAssistControllerPrivate@@@?$ComPtr@UISnapAssistController@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UISnapAssistControllerPrivate@@@WRL@Microsoft@@@Details@12@@Z @ 0x18009D9A4 (--$As@UISnapAssistControllerPrivate@@@-$ComPtr@UISnapAssistController@@@WRL@Microsoft@@QEBAJV-$C.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellSnapComponent::UnsubscribeFromServices(
        CShellSnapComponent *this,
        IServiceProvider *pServiceProvider)
{
  IInputTracker *ptr; // rcx
  ITrustedComponentForegroundControl *v4; // rcx
  IImmersiveSettingsCache *v5; // rcx
  Microsoft::WRL::ComPtr<ISnapAssistControllerPrivate> spSnapAssistControllerPrivate; // [rsp+30h] [rbp+8h] BYREF

  ptr = this->_spInputTracker.ptr_;
  if ( ptr )
    ptr->CommitTrackedInputTypeForApplication(
      ptr,
      (IApplicationView *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ISnapComponent,Microsoft::WRL::Details::InterfaceList<IPriviledgedPositioner,Microsoft::WRL::Details::InterfaceList<IWindowManagementArrangementEvents,Microsoft::WRL::Details::Nil> > >,1,0> & -(__int64)(this != (CShellSnapComponent *)16)));
  v4 = CShellSnapComponent::s_spTrustedComponentForegroundControl.ptr_;
  if ( CShellSnapComponent::s_spTrustedComponentForegroundControl.ptr_ )
  {
    CShellSnapComponent::s_spTrustedComponentForegroundControl.ptr_ = 0LL;
    ((void (__fastcall *)(ITrustedComponentForegroundControl *, IServiceProvider *))v4->Release)(v4, pServiceProvider);
  }
  v5 = this->_spSettingsCache.ptr_;
  if ( v5 )
    ((void (__fastcall *)(IImmersiveSettingsCache *, IServiceProvider *))v5->RegisterForSettingChange)(
      v5,
      pServiceProvider);
  spSnapAssistControllerPrivate.ptr_ = 0LL;
  if ( this->_spWindowModel.ptr_
    && Microsoft::WRL::ComPtr<ISnapAssistController>::As<ISnapAssistControllerPrivate>(
         (Microsoft::WRL::ComPtr<ISnapAssistController> *)&this->_spWindowModel,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<ISnapAssistControllerPrivate> >)&spSnapAssistControllerPrivate) >= 0 )
  {
    spSnapAssistControllerPrivate.ptr_->Destroy(spSnapAssistControllerPrivate.ptr_);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSnapAssistControllerPrivate);
  return 0LL;
}
