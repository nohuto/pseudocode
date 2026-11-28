/*
 * XREFs of ?RegisterMessageReceivedListener@SttExperienceManager@@UEAAJPEAUIInternalMessageReceivedListener@SttInternal@@@Z @ 0x18044DF80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?ResetHideAndCloseTimers@SttExperienceManager@@AEAAXXZ @ 0x18044E344 (-ResetHideAndCloseTimers@SttExperienceManager@@AEAAXXZ.c)
 *     ?TriggerHideAndCloseTimers@SttExperienceManager@@AEAAJXZ @ 0x18044E3E0 (-TriggerHideAndCloseTimers@SttExperienceManager@@AEAAJXZ.c)
 *     ?_Reserve@?$vector@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x18044E760 (-_Reserve@-$vector@V-$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@V-$a.c)
 *     ?_Tidy@?$vector@VStoredMessage@@V?$allocator@VStoredMessage@@@std@@@std@@IEAAXXZ @ 0x18044E904 (-_Tidy@-$vector@VStoredMessage@@V-$allocator@VStoredMessage@@@std@@@std@@IEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SttExperienceManager::RegisterMessageReceivedListener(
        SttExperienceManager *this,
        SttInternal::IInternalMessageReceivedListener *listener)
{
  char v3; // r15
  unsigned __int64 v4; // rdx
  const char *v5; // r9
  Microsoft::WRL::ComPtr<IMarshal> *p_marshaller; // rbx
  unsigned __int64 v7; // rax
  __int64 v8; // rdi
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v9; // rcx
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v10; // rcx
  std::vector<StoredMessage> *p_m_appFrameFactory; // rdi
  HRESULT v12; // eax
  const char *v13; // r9
  unsigned int v14; // ebx
  SttInternal::IInternalMessageReceivedListener *ptr; // rcx
  StoredMessage *Myfirst; // rcx
  IApplicationFrameWrapper *Mylast; // rcx
  IImmersiveLayout *Myend; // rcx
  StoredMessage *v20; // rbx
  Microsoft::WRL::Wrappers::HString *i; // rdi
  HRESULT v22; // eax
  unsigned int v23; // esi
  SttInternal::IInternalMessageReceivedListener *v24; // rcx
  SttInternal::IInternalMessageReceivedListener *v25; // rcx
  SttInternal::IInternalMessageReceivedListener *v26; // rcx
  std::vector<StoredMessage> localStoredMessages; // [rsp+48h] [rbp-40h] BYREF
  void *retaddr; // [rsp+88h] [rbp+0h]
  unsigned int v29; // [rsp+90h] [rbp+8h]
  Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> newListener; // [rsp+98h] [rbp+10h] BYREF
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+A0h] [rbp+18h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (__cdecl*)(_RTL_CRITICAL_SECTION *),&LeaveCriticalSection,wistd::integral_constant<unsigned __int64,2>,_RTL_CRITICAL_SECTION *,0,std::nullptr_t> > > lock; // [rsp+A8h] [rbp+20h]

  newListener.ptr_ = listener;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&newListener);
  v3 = 0;
  memset(&localStoredMessages, 0, sizeof(localStoredMessages));
  lpCriticalSection = (LPCRITICAL_SECTION)&this->m_shellServiceProvider;
  EnterCriticalSection((LPCRITICAL_SECTION)&this->m_shellServiceProvider);
  lock.m_ptr = (_RTL_CRITICAL_SECTION *)&this->m_shellServiceProvider;
  try
  {
    p_marshaller = &this->marshaller_;
    v7 = *(_QWORD *)&this->gap88;
    if ( (unsigned __int64)&newListener >= v7 || p_marshaller->ptr_ > (IMarshal *)&newListener )
    {
      if ( v7 == this->refCount_.refCount )
        std::vector<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>>::_Reserve(
          (std::vector<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>> *)&this->marshaller_,
          v4);
      v10 = *(Microsoft::WRL::ComPtr<IAppLayoutItem> **)&this->gap88;
      if ( v10 )
      {
        v10->ptr_ = (IAppLayoutItem *)newListener.ptr_;
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v10);
      }
    }
    else
    {
      v8 = ((char *)&newListener - (char *)p_marshaller->ptr_) >> 3;
      if ( v7 == this->refCount_.refCount )
        std::vector<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>>::_Reserve(
          (std::vector<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>> *)&this->marshaller_,
          v4);
      v9 = *(Microsoft::WRL::ComPtr<IAppLayoutItem> **)&this->gap88;
      if ( v9 )
      {
        v9->ptr_ = (IAppLayoutItem *)p_marshaller->ptr_[v8].__vftable;
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v9);
      }
    }
    *(_QWORD *)&this->gap88 += 8LL;
  }
  catch ( ... )
  {
    v29 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            0x29Fu,
            "shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
            v5);
    goto $LN32_1;
  }
  if ( (((char *)p_marshaller[1].ptr_ - (char *)p_marshaller->ptr_) & 0xFFFFFFFFFFFFFFF8uLL) == 8 )
  {
    p_m_appFrameFactory = (std::vector<StoredMessage> *)&this->m_appFrameFactory;
    if ( ((char *)this->m_appFrameWrapper.ptr_ - (char *)this->m_appFrameFactory.ptr_) / 40 )
    {
      v3 = 1;
      SttExperienceManager::ResetHideAndCloseTimers((SttExperienceManager *)((char *)this - 104));
      v12 = SttExperienceManager::TriggerHideAndCloseTimers((SttExperienceManager *)((char *)this - 104));
      v14 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x2A8u,
          "shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
          v12);
        if ( this != (SttExperienceManager *)-176LL )
          LeaveCriticalSection((LPCRITICAL_SECTION)&this->m_shellServiceProvider);
        std::vector<StoredMessage>::_Tidy(&localStoredMessages);
        ptr = newListener.ptr_;
        if ( newListener.ptr_ )
        {
          newListener.ptr_ = 0LL;
          ptr->Release(ptr);
        }
        return v14;
      }
      try
      {
        if ( &localStoredMessages != p_m_appFrameFactory )
        {
          Myfirst = localStoredMessages._Myfirst;
          localStoredMessages._Myfirst = p_m_appFrameFactory->_Myfirst;
          p_m_appFrameFactory->_Myfirst = Myfirst;
          Mylast = (IApplicationFrameWrapper *)localStoredMessages._Mylast;
          localStoredMessages._Mylast = (StoredMessage *)this->m_appFrameWrapper.ptr_;
          this->m_appFrameWrapper.ptr_ = Mylast;
          Myend = (IImmersiveLayout *)localStoredMessages._Myend;
          localStoredMessages._Myend = (StoredMessage *)this->m_layoutManager.ptr_;
          this->m_layoutManager.ptr_ = Myend;
        }
      }
      catch ( ... )
      {
        v29 = wil::details::in1diag3::Return_CaughtException(
                retaddr,
                0x2AEu,
                "shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
                v13);
$LN32_1:
        if ( lpCriticalSection )
          LeaveCriticalSection(lpCriticalSection);
        std::vector<StoredMessage>::_Tidy(&localStoredMessages);
        v26 = newListener.ptr_;
        if ( newListener.ptr_ )
        {
          newListener.ptr_ = 0LL;
          v26->Release(v26);
        }
        return v29;
      }
    }
  }
  if ( this != (SttExperienceManager *)-176LL )
    LeaveCriticalSection((LPCRITICAL_SECTION)&this->m_shellServiceProvider);
  if ( v3 )
  {
    v20 = localStoredMessages._Mylast;
    for ( i = &localStoredMessages._Myfirst->m_sender; &i[-2] != (Microsoft::WRL::Wrappers::HString *)v20; i += 5 )
    {
      v22 = newListener.ptr_->OnMessageReceived(
              newListener.ptr_,
              i[-2].hstr_,
              i[-1].hstr_,
              i->hstr_,
              i[1].hstr_,
              (Windows::Gaming::UI::GameChatMessageOrigin)i[2].hstr_);
      v23 = v22;
      if ( v22 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x2BBu,
          "shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
          v22);
        std::vector<StoredMessage>::_Tidy(&localStoredMessages);
        v24 = newListener.ptr_;
        if ( newListener.ptr_ )
        {
          newListener.ptr_ = 0LL;
          v24->Release(v24);
        }
        return v23;
      }
    }
  }
  std::vector<StoredMessage>::_Tidy(&localStoredMessages);
  v25 = newListener.ptr_;
  if ( newListener.ptr_ )
  {
    newListener.ptr_ = 0LL;
    v25->Release(v25);
  }
  return 0LL;
}
