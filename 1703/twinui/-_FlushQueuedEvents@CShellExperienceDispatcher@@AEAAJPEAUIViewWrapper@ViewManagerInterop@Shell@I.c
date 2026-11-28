/*
 * XREFs of ?_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18005447C
 * Callers:
 *     ?_InitializeExperienceId@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180053FB4 (-_InitializeExperienceId@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Sh.c)
 *     ?_OnNavigateToView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180054C04 (-_OnNavigateToView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@In.c)
 * Callees:
 *     ?_Tidy@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@IEAAXXZ @ 0x1800349D0 (-_Tidy@-$vector@UPendingQueuedEvent@@V-$allocator@UPendingQueuedEvent@@@std@@@std@@IEAAXXZ.c)
 *     ?push_back@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@QEAAX$$QEAUPendingQueuedEvent@@@Z @ 0x180034A2C (-push_back@-$vector@UPendingQueuedEvent@@V-$allocator@UPendingQueuedEvent@@@std@@@std@@QEAAX$$QE.c)
 *     ?erase@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UPendingQueuedEvent@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UPendingQueuedEvent@@@std@@@std@@@2@0@Z @ 0x180034A78 (-erase@-$vector@UPendingQueuedEvent@@V-$allocator@UPendingQueuedEvent@@@std@@@std@@QEAA-AV-$_Vec.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_KillQueuedEventWatchdogTimer@CShellExperienceDispatcher@@AEAAXXZ @ 0x1800545BC (-_KillQueuedEventWatchdogTimer@CShellExperienceDispatcher@@AEAAXXZ.c)
 *     ?_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4ShellExperienceViewState@Experience@456@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@6@@Z @ 0x180055020 (-_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18005911C (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?WindowFromViewWrapper@ShellExperienceUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1800B9300 (-WindowFromViewWrapper@ShellExperienceUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@S.c)
 *     ??4PendingQueuedEvent@@QEAAAEAU0@$$QEAU0@@Z @ 0x18018CBC8 (--4PendingQueuedEvent@@QEAAAEAU0@$$QEAU0@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CShellExperienceDispatcher::_FlushQueuedEvents(
        CShellExperienceDispatcher *this,
        Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *view)
{
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v2; // r12
  char *Ptr; // r14
  HWND__ *v4; // r15
  PendingQueuedEvent *v5; // rdi
  PendingQueuedEvent *v6; // rbx
  PendingQueuedEvent *v7; // rsi
  Microsoft::WRL::Wrappers::HString *i; // rbx
  HRESULT v10; // eax
  PendingQueuedEvent *v11; // rcx
  HWND__ *hwnd; // [rsp+30h] [rbp-78h]
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<PendingQueuedEvent> > > v13; // [rsp+38h] [rbp-70h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > lock; // [rsp+40h] [rbp-68h] BYREF
  __int64 v15; // [rsp+48h] [rbp-60h]
  std::vector<PendingQueuedEvent> matchingQueuedEvents; // [rsp+50h] [rbp-58h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+0h]
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<PendingQueuedEvent> > > result; // [rsp+B0h] [rbp+8h] BYREF
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v19; // [rsp+B8h] [rbp+10h]
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<PendingQueuedEvent> > > out; // [rsp+C0h] [rbp+18h]
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<PendingQueuedEvent> > > v21; // [rsp+C8h] [rbp+20h]

  v19 = view;
  result._Ptr = (PendingQueuedEvent *)this;
  v15 = -2LL;
  v2 = view;
  Ptr = (char *)this;
  v4 = ShellExperienceUtils::WindowFromViewWrapper(view);
  hwnd = v4;
  memset(&matchingQueuedEvents, 0, sizeof(matchingQueuedEvents));
  wil::srwlock::lock_exclusive(
    (Microsoft::WRL::Wrappers::SRWLock *)Ptr + 34,
    (Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)&lock);
  v5 = (PendingQueuedEvent *)*((_QWORD *)Ptr + 29);
  out._Ptr = v5;
  v6 = v5;
  v7 = (PendingQueuedEvent *)*((_QWORD *)Ptr + 30);
  v13._Ptr = v7;
  while ( 1 )
  {
    v21._Ptr = v6;
    if ( v6 == v7 )
      break;
    if ( v6->hwnd == v4 )
    {
      try
      {
        std::vector<PendingQueuedEvent>::push_back(&matchingQueuedEvents, v6);
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          0x406u,
          "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp");
        Ptr = (char *)result._Ptr;
        v2 = v19;
        v4 = hwnd;
        v5 = out._Ptr;
        v6 = v21._Ptr;
        v7 = v13._Ptr;
      }
    }
    else
    {
      v11 = v5++;
      out._Ptr = v5;
      PendingQueuedEvent::operator=(v11, v6);
    }
    ++v6;
  }
  std::vector<PendingQueuedEvent>::erase(
    (std::vector<PendingQueuedEvent> *)(Ptr + 232),
    &result,
    (std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<PendingQueuedEvent> > >)v5,
    *(std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<PendingQueuedEvent> > > *)(Ptr + 240));
  if ( *((_QWORD *)Ptr + 29) == *((_QWORD *)Ptr + 30) )
    CShellExperienceDispatcher::_KillQueuedEventWatchdogTimer((CShellExperienceDispatcher *)Ptr);
  if ( lock.m_ptr )
    ReleaseSRWLockExclusive(lock.m_ptr);
  for ( i = &matchingQueuedEvents._Myfirst->eventName;
        &i[-1] != (Microsoft::WRL::Wrappers::HString *)matchingQueuedEvents._Mylast;
        i += 3 )
  {
    v10 = CShellExperienceDispatcher::_NotifyListener(
            (CShellExperienceDispatcher *)Ptr,
            v2,
            ShellExperienceViewState_EventQueued,
            i->hstr_,
            (Windows::Foundation::Collections::IPropertySet *)i[1].hstr_);
    if ( v10 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x41Eu,
        "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
        v10);
  }
  std::vector<PendingQueuedEvent>::_Tidy(&matchingQueuedEvents);
  return 0LL;
}
