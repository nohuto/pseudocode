/*
 * XREFs of ?Register@CImmersiveShellHookService@@EEAAJQEB_KIPEAUIImmersiveShellHookNotification@@PEAK@Z @ 0x1800591C0
 * Callers:
 *     ?RuntimeClassInitialize@CInputDialExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x18004DB84 (-RuntimeClassInitialize@CInputDialExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     ?SubscribeToServices@CImmersiveMonitorManager@@EEAAJPEAUIServiceProvider@@@Z @ 0x18005CA40 (-SubscribeToServices@CImmersiveMonitorManager@@EEAAJPEAUIServiceProvider@@@Z.c)
 *     ?SubscribeToServices@BroadcastDVRComponent@@UEAAJPEAUIServiceProvider@@@Z @ 0x180064580 (-SubscribeToServices@BroadcastDVRComponent@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?SubscribeToServices@TabletModePositioner@@UEAAJPEAUIServiceProvider@@@Z @ 0x18007B1E0 (-SubscribeToServices@TabletModePositioner@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?PerformDelayedInitialization@CEdgeUiManager@@UEAAJXZ @ 0x180086AC0 (-PerformDelayedInitialization@CEdgeUiManager@@UEAAJXZ.c)
 *     ?SubscribeToServices@CKeyboardOcclusionMitigation@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800A1DF0 (-SubscribeToServices@CKeyboardOcclusionMitigation@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?SubscribeToServices@CAudioFlyoutController@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800A2BD0 (-SubscribeToServices@CAudioFlyoutController@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?SubscribeToServices@CAccessibilityDock@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800A36F0 (-SubscribeToServices@CAccessibilityDock@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?Advise@?$CEventSource@UIImmersiveSessionIdleNotification@@@@QEAAJPEAUIImmersiveSessionIdleNotification@@PEAK@Z @ 0x18003E6BC (-Advise@-$CEventSource@UIImmersiveSessionIdleNotification@@@@QEAAJPEAUIImmersiveSessionIdleNotif.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIImmersiveShellHookNotificationInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180059B80 (-Release@-$RuntimeClass@U-$InterfaceList@UIImmersiveShellHookNotificationInternal@@VNil@Details@.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIImmersiveShellHookNotificationInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180059BE0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIImmersiveShellHookNotificationInternal@@VNil@D.c)
 *     s_CalculateNotifyMask @ 0x1800AD098 (s_CalculateNotifyMask.c)
 *     ??$Make@VCShellHookNotificationHolder@@AEA_KAEAPEAUIImmersiveShellHookNotification@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCShellHookNotificationHolder@@@12@AEA_KAEAPEAUIImmersiveShellHookNotification@@@Z @ 0x1800B622C (--$Make@VCShellHookNotificationHolder@@AEA_KAEAPEAUIImmersiveShellHookNotification@@@Details@WRL.c)
 *     ?IsAgile@@YA_NPEAUIUnknown@@@Z @ 0x1800CD328 (-IsAgile@@YA_NPEAUIUnknown@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveShellHookService::Register(
        CImmersiveShellHookService *this,
        const unsigned __int64 *prgMessages,
        unsigned int cMessages,
        IImmersiveShellHookNotification *pNotification,
        unsigned int *pdwCookie)
{
  bool v9; // r8
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // r14
  CShellHookNotificationHolder *ptr; // rdi
  HRESULT (__fastcall *QueryInterface)(IUnknown *, const _GUID *const, void **); // rax
  HRESULT Interface; // eax
  int v15; // ebx
  unsigned int (__fastcall *Release)(IUnknown *); // rax
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotificationInternal,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v17; // rcx
  unsigned int (__fastcall *v18)(IUnknown *); // rax
  Microsoft::WRL::ComPtr<CShellHookNotificationHolder> result; // [rsp+20h] [rbp-20h] BYREF
  IImmersiveShellHookNotification *arg2; // [rsp+28h] [rbp-18h] BYREF
  unsigned __int64 arg1; // [rsp+30h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveShellHookNotificationInternal> spNotifyHolder; // [rsp+60h] [rbp+20h] BYREF

  if ( GetCurrentThreadId() == this->_tidCreated || IsAgile(pNotification) )
  {
    v10 = s_CalculateNotifyMask(prgMessages, cMessages, v9);
    spNotifyHolder.ptr_ = 0LL;
    arg2 = pNotification;
    arg1 = v10;
    v11 = v10;
    Microsoft::WRL::Details::Make<CShellHookNotificationHolder,unsigned __int64 &,IImmersiveShellHookNotification * &>(
      &result,
      &arg1,
      &arg2);
    ptr = result.ptr_;
    if ( result.ptr_ )
    {
      QueryInterface = result.ptr_->QueryInterface;
      if ( (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotificationInternal,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
        Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotificationInternal,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                      result.ptr_,
                      &GUID_eb09ef2c_0f40_48c3_9b79_9b35f09002a8,
                      (void **)&spNotifyHolder.ptr_);
      else
        Interface = QueryInterface(
                      result.ptr_,
                      &GUID_eb09ef2c_0f40_48c3_9b79_9b35f09002a8,
                      (void **)&spNotifyHolder.ptr_);
      result.ptr_ = 0LL;
      v15 = Interface;
      Release = ptr->Release;
      if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotificationInternal,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotificationInternal,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(ptr);
      else
        Release(ptr);
      if ( v15 >= 0 )
      {
        EnterCriticalSection(&this->_csEventSource);
        v15 = CEventSource<IImmersiveSessionIdleNotification>::Advise(
                (CEventSource<IImmersiveSessionIdleNotification> *)&this->_eventSinks,
                (IImmersiveSessionIdleNotification *)spNotifyHolder.ptr_,
                (IImmersiveSessionIdleNotification **)pdwCookie);
        if ( v15 >= 0 )
          this->_ullNotifyMask |= v11;
        LeaveCriticalSection(&this->_csEventSource);
      }
    }
    else
    {
      v15 = -2147024882;
    }
    v17 = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotificationInternal,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)spNotifyHolder.ptr_;
    if ( spNotifyHolder.ptr_ )
    {
      spNotifyHolder.ptr_ = 0LL;
      v18 = v17->Release;
      if ( (char *)v18 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotificationInternal,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotificationInternal,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v17);
      else
        v18(v17);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v15;
}
