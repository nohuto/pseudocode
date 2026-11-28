/*
 * XREFs of ?_InitializeExperienceId@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180053FB4
 * Callers:
 *     ?_GetViewWrapper@CShellExperienceDispatcher@@AEAAJHPEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180053DE4 (-_GetViewWrapper@CShellExperienceDispatcher@@AEAAJHPEAPEAUIViewWrapper@ViewManagerInterop@Shell@.c)
 *     ?QueueEvent@CShellExperienceDispatcher@@UEAAJHPEBGPEAUIUnknown@@@Z @ 0x1800546F0 (-QueueEvent@CShellExperienceDispatcher@@UEAAJHPEBGPEAUIUnknown@@@Z.c)
 *     ?_OnViewCreated@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180054DB0 (-_OnViewCreated@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inter.c)
 *     ?Invoke@CShellExperienceDispatcher@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x180054E10 (-Invoke@CShellExperienceDispatcher@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Wind.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetExperienceIdForView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAPEAUHSTRING__@@@Z @ 0x18005430C (-_GetExperienceIdForView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Sh.c)
 *     ?_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18005447C (-_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@I.c)
 *     ?_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4ShellExperienceViewState@Experience@456@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@6@@Z @ 0x180055020 (-_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18005911C (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ??$find_if@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@std@@VShellExperienceViewFindByView@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@0@V10@0VShellExperienceViewFindByView@@@Z @ 0x1800B5780 (--$find_if@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@UShellExperienceView@@@std@@@std@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CShellExperienceDispatcher::_InitializeExperienceId(
        CShellExperienceDispatcher *this,
        Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *view)
{
  CShellExperienceDispatcher *v4; // rcx
  int ExperienceIdForView; // ebx
  ShellExperienceView *Ptr; // rbx
  char v8; // di
  bool initializedForDefaultHandler; // r14
  HRESULT v10; // eax
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ShellExperienceView> > > it; // [rsp+30h] [rbp-28h] BYREF
  __int64 v12; // [rsp+38h] [rbp-20h]
  void *retaddr; // [rsp+58h] [rbp+0h]
  Microsoft::WRL::Wrappers::HString experienceId; // [rsp+70h] [rbp+18h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > lock; // [rsp+78h] [rbp+20h] BYREF

  v12 = -2LL;
  experienceId.hstr_ = 0LL;
  WindowsDeleteString(0LL);
  experienceId.hstr_ = 0LL;
  ExperienceIdForView = CShellExperienceDispatcher::_GetExperienceIdForView(v4, view, &experienceId.hstr_);
  if ( ExperienceIdForView >= 0 )
  {
    wil::srwlock::lock_exclusive(
      (Microsoft::WRL::Wrappers::SRWLock *)&this->_lock,
      (Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)&lock);
    std::find_if<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ShellExperienceView>>>,ShellExperienceViewFindByView>(
      &it,
      (std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ShellExperienceView> > >)this->_views._Myfirst,
      (std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ShellExperienceView> > >)this->_views._Mylast,
      (ShellExperienceViewFindByView)view);
    Ptr = it._Ptr;
    if ( it._Ptr == this->_views._Mylast )
    {
      if ( lock.m_ptr )
        ReleaseSRWLockExclusive(lock.m_ptr);
    }
    else
    {
      if ( it._Ptr->_experience.hstr_ )
      {
        v8 = 0;
        initializedForDefaultHandler = it._Ptr->_initializedForDefaultHandler;
        it._Ptr->_initializedForDefaultHandler = 0;
      }
      else
      {
        v8 = 1;
        initializedForDefaultHandler = 1;
        WindowsDeleteString(it._Ptr->_experience.hstr_);
        Ptr->_experience.hstr_ = 0LL;
        Ptr->_experience = experienceId;
        experienceId.hstr_ = 0LL;
      }
      if ( lock.m_ptr )
        ReleaseSRWLockExclusive(lock.m_ptr);
      if ( v8 )
      {
        v10 = CShellExperienceDispatcher::_NotifyListener(this, view, ShellExperienceViewState_Created, 0LL, 0LL);
        if ( v10 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x483u,
            "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
            v10);
      }
      if ( initializedForDefaultHandler )
        CShellExperienceDispatcher::_FlushQueuedEvents(this, view);
    }
    ExperienceIdForView = 0;
  }
  WindowsDeleteString(experienceId.hstr_);
  return (unsigned int)ExperienceIdForView;
}
