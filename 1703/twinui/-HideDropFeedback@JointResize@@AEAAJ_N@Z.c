/*
 * XREFs of ?HideDropFeedback@JointResize@@AEAAJ_N@Z @ 0x1802D4E4C
 * Callers:
 *     ?HideDropFeedback@JointResize@@AEAAJ_N@Z @ 0x1802D4E4C (-HideDropFeedback@JointResize@@AEAAJ_N@Z.c)
 *     ?InitDropFeedback@JointResize@@AEAAJH@Z @ 0x1802D4FE8 (-InitDropFeedback@JointResize@@AEAAJH@Z.c)
 *     ?OnArrangedWindowSizeCompleted@JointResize@@UEAAXH@Z @ 0x1802D5470 (-OnArrangedWindowSizeCompleted@JointResize@@UEAAXH@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_73ef71535b890153fa9387f7d486ec46___::Run @ 0x1802D59C0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_73ef71535b890153fa9387f7d486ec46___--Run.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithSite@@U?$InterfaceList@UIImmersiveMonitorNotification@@U?$InterfaceList@UIImmersiveShellHookNotification@@U?$InterfaceList@UIImmersiveWindowMessageNotification@@U?$InterfaceList@UIAudioFlyoutController@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800A4550 (-Release@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithSite@@U-$Inte_ea_1800A4550.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_73ef71535b890153fa9387f7d486ec46___ @ 0x1802D44AC (Windows--Internal--ComTaskPool--QueueTaskWithDelay__lambda_73ef71535b890153fa9387f7d486ec46___.c)
 *     ?HideDropFeedback@JointResize@@AEAAJ_N@Z @ 0x1802D4E4C (-HideDropFeedback@JointResize@@AEAAJ_N@Z.c)
 */

__int64 __fastcall JointResize::HideDropFeedback(JointResize *this, const bool async)
{
  Microsoft::WRL::ComPtr<IUnknown> *p_m_hideTimer; // rsi
  char v4; // bp
  HWND v5; // rbx
  unsigned int v6; // edx
  Windows::Internal::TaskApartment v7; // ecx
  HRESULT v8; // eax
  void (*Release)(void); // rax
  unsigned int (__fastcall *v10)(IObjectWithSite *); // rax
  IDropFeedback *ptr; // rcx
  void *retaddr; // [rsp+58h] [rbp+0h]
  int cloak; // [rsp+68h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<JointResize> spThis; // [rsp+70h] [rbp+18h] BYREF

  if ( async )
  {
    if ( this->m_dropFeedback.ptr_ )
    {
      p_m_hideTimer = &this->m_hideTimer;
      if ( !this->m_hideTimer.ptr_ )
      {
        v4 = 1;
        if ( (int)DwmpBeginTransitionRequest(5LL) >= 0 )
        {
          v5 = this->m_dropFeedback.ptr_->GetWindow(this->m_dropFeedback.ptr_);
          DwmpTransitionWindowWithRects(v5, 26LL, 0LL, 0LL, 0LL, 0LL, &this->m_secondaryViewRect);
          cloak = 1;
          DwmSetWindowAttribute(v5, 0xDu, &cloak, 4u);
          DwmpEndTransitionRequest(5LL);
        }
        spThis.ptr_ = this;
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spThis);
        spThis.ptr_ = this;
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spThis);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(p_m_hideTimer);
        v8 = Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_73ef71535b890153fa9387f7d486ec46___(
               v7,
               v6,
               &p_m_hideTimer->ptr_,
               (JointResize::HideDropFeedback::__l12::<lambda_73ef71535b890153fa9387f7d486ec46> *)&spThis);
        if ( v8 >= 0 )
          v4 = 0;
        else
          wil::details::in1diag3::_Log_Hr(retaddr, 0x253u, "shell\\twinui\\jointresize\\lib\\jointresize.cpp", v8);
        if ( spThis.ptr_ )
        {
          Release = (void (*)(void))spThis.ptr_->Release;
          if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<IAudioFlyoutController,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
            Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<IAudioFlyoutController,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<IAudioFlyoutController,Microsoft::WRL::Details::Nil> > > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)spThis.ptr_);
          else
            Release();
        }
        if ( v4 )
          JointResize::HideDropFeedback(this, 0);
        v10 = this->Release;
        if ( (char *)v10 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<IAudioFlyoutController,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<IAudioFlyoutController,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<IAudioFlyoutController,Microsoft::WRL::Details::Nil> > > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)this);
        else
          v10(this);
      }
    }
  }
  else if ( this->_spunkSite.ptr_ )
  {
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&this->m_hideTimer);
    ptr = this->m_dropFeedback.ptr_;
    if ( ptr )
    {
      IUnknown_SetSite(ptr, 0LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->m_dropFeedback);
    }
  }
  return 0LL;
}
