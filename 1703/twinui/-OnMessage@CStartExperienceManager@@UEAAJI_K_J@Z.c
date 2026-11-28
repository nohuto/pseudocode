/*
 * XREFs of ?OnMessage@CStartExperienceManager@@UEAAJI_K_J@Z @ 0x1800410E0
 * Callers:
 *     ?s_MessageMsgWndProc@CImmersiveWindowMessageService@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18003F4A0 (-s_MessageMsgWndProc@CImmersiveWindowMessageService@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?OnMessage@CMessageNotificationHolder@@EEAAJI_K_J@Z @ 0x18003FB20 (-OnMessage@CMessageNotificationHolder@@EEAAJI_K_J@Z.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005918C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18008B080 (-Release@-$RuntimeClass@U-$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Mic.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18008B264 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B8190 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     Microsoft::WRL::InvokeTraits_2_::InvokeDelegates__lambda_244dbfcaa012657baec2d7fdc65cd0d6__Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Experience::StartExperienceManager_____ptr64_int___ @ 0x1800BD860 (Microsoft--WRL--InvokeTraits_2_--InvokeDelegates__lambda_244dbfcaa012657baec2d7fdc65cd0d6__Windo.c)
 *     ?StartThemeChanged@CStartExperienceManager@@QEAAJW4StartThemeUpdateType@@@Z @ 0x180260EB0 (-StartThemeChanged@CStartExperienceManager@@QEAAJW4StartThemeUpdateType@@@Z.c)
 */

__int64 __fastcall CStartExperienceManager::OnMessage(
        CStartExperienceManager *this,
        unsigned int msg,
        char *wParam,
        const wchar_t *lParam)
{
  Microsoft::WRL::Wrappers::CriticalSection *p_m_dCompCritSec; // rcx
  Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::StartExperienceManager *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<2> > *p_exitTransitionToCortanaCompletedEvent; // rdi
  Microsoft::WRL::Details::EventTargetArray *ptr; // rbx
  CStartExperienceManager *v9; // rcx
  StartThemeUpdateType v10; // edx
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray> v11; // [rsp+30h] [rbp-28h] BYREF
  XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> result; // [rsp+38h] [rbp-20h] BYREF
  int v13; // [rsp+48h] [rbp-10h]

  switch ( msg )
  {
    case 0x1Au:
      if ( !lParam || CompareStringOrdinal(lParam, -1, L"ImmersiveColorSet", -1, 0) != 2 )
        return 0LL;
      v9 = (CStartExperienceManager *)((char *)this - 48);
      v10 = None;
LABEL_12:
      CStartExperienceManager::StartThemeChanged(v9, v10);
      return 0LL;
    case 0x31Eu:
      v9 = (CStartExperienceManager *)((char *)this - 48);
      v10 = Telemetry;
      goto LABEL_12;
    case 0x401u:
      p_m_dCompCritSec = &this[-1].m_sizingFrame.m_dCompCritSec;
      if ( wParam == (char *)p_m_dCompCritSec )
      {
        v11.ptr_ = 0LL;
        p_exitTransitionToCortanaCompletedEvent = &this->_exitTransitionToCortanaCompletedEvent;
        *(_QWORD *)&result._hr = p_m_dCompCritSec;
        v13 = (int)lParam;
        Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
          (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&result,
          &this->_exitTransitionToCortanaCompletedEvent.targetsPointerLock_.SRWLock_);
        Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(
          &v11,
          &this->_exitTransitionToCortanaCompletedEvent.targets_);
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&result);
        ptr = v11.ptr_;
        if ( v11.ptr_ )
        {
          Microsoft::WRL::InvokeTraits_2_::InvokeDelegates__lambda_244dbfcaa012657baec2d7fdc65cd0d6__Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Experience::StartExperienceManager_____ptr64_int___(
            (Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::StartExperienceManager *,int>,Microsoft::WRL::InvokeModeOptions<2> >::InvokeAll::__l2::<lambda_244dbfcaa012657baec2d7fdc65cd0d6> *)&result._hr,
            v11.ptr_,
            (Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::StartExperienceManager *,int>,Microsoft::WRL::InvokeModeOptions<2> > *)p_exitTransitionToCortanaCompletedEvent);
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(ptr);
        }
      }
      break;
  }
  return 0LL;
}
