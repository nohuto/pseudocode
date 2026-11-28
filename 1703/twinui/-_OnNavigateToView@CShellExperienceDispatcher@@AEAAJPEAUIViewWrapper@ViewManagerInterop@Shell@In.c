/*
 * XREFs of ?_OnNavigateToView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180054C04
 * Callers:
 *     ?Invoke@CShellExperienceDispatcher@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x180054E10 (-Invoke@CShellExperienceDispatcher@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Wind.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18005447C (-_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@I.c)
 *     ?_OnViewCreated@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180054DB0 (-_OnViewCreated@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inter.c)
 *     ?_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4ShellExperienceViewState@Experience@456@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@6@@Z @ 0x180055020 (-_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x18005913C (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ??$find_if@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@std@@VShellExperienceViewFindByView@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@0@V10@0VShellExperienceViewFindByView@@@Z @ 0x1800B5780 (--$find_if@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@UShellExperienceView@@@std@@@std@.c)
 *     ??4?$ComPtr@UIAppLayout@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800B5C40 (--4-$ComPtr@UIAppLayout@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_ShellExperienceListener_______lambda_8b941a4cf87ca6cd0c5d827d6b0ad36e___ @ 0x1800B96A8 (std--find_if_std--_Vector_iterator_std--_Vector_val_std--_Simple_types_ShellExperienceListener__.c)
 *     std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_ShellExperienceView_______lambda_35536a65a7b6b0d834d569cc0356ccdf___ @ 0x1800B9710 (std--find_if_std--_Vector_iterator_std--_Vector_val_std--_Simple_types_ShellExperienceView______.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CShellExperienceDispatcher::_OnNavigateToView(
        CShellExperienceDispatcher *this,
        Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *view)
{
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *ptr; // rbx
  HSTRING__ *hstr; // rdi
  char v6; // r15
  HSTRING *v7; // r12
  Microsoft::WRL::ComPtr<IAppLayout> v8; // rsi
  int v9; // eax
  unsigned int v10; // esi
  HRESULT v11; // eax
  unsigned int v13; // edx
  unsigned int v14; // edx
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ShellExperienceView> > > existingDefaultView; // [rsp+30h] [rbp-18h] BYREF
  __int64 v16; // [rsp+38h] [rbp-10h]
  void *retaddr; // [rsp+88h] [rbp+40h]
  Microsoft::WRL::Wrappers::HString aumid; // [rsp+90h] [rbp+48h] BYREF
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ShellExperienceListener> > > defaultHandler; // [rsp+98h] [rbp+50h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> viewToDispatch; // [rsp+A0h] [rbp+58h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockShared,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > lock; // [rsp+A8h] [rbp+60h] BYREF

  v16 = -2LL;
  ptr = 0LL;
  viewToDispatch.ptr_ = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(
    (Microsoft::WRL::Wrappers::SRWLock *)&this->_lock,
    (Microsoft::WRL::Wrappers::Details::SyncLockShared *)&lock);
  std::find_if<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ShellExperienceView>>>,ShellExperienceViewFindByView>(
    (std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ShellExperienceView> > > *)&aumid,
    (std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ShellExperienceView> > >)this->_views._Myfirst,
    (std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ShellExperienceView> > >)this->_views._Mylast,
    (ShellExperienceViewFindByView)view);
  hstr = aumid.hstr_;
  if ( aumid.hstr_ == (HSTRING__ *)this->_views._Mylast )
  {
    v6 = 0;
    goto LABEL_9;
  }
  v6 = 1;
  v7 = (HSTRING *)(aumid.hstr_ + 2);
  if ( !*((_QWORD *)aumid.hstr_ + 1) )
  {
    aumid.hstr_ = 0LL;
    v8.ptr_ = *(IAppLayout **)hstr;
    WindowsDeleteString(0LL);
    aumid.hstr_ = 0LL;
    v9 = ((__int64 (__fastcall *)(Microsoft::WRL::ComPtr<IAppLayout>, Microsoft::WRL::Wrappers::HString *))v8.ptr_->IsCurated)(
           v8,
           &aumid);
    v10 = v9;
    if ( v9 < 0 )
    {
      v13 = 752;
    }
    else
    {
      std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_ShellExperienceListener_______lambda_8b941a4cf87ca6cd0c5d827d6b0ad36e___(
        &defaultHandler,
        (std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ShellExperienceListener> > >)this->_listeners._Myfirst,
        (std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ShellExperienceListener> > >)this->_listeners._Mylast,
        (CShellExperienceDispatcher::_OnNavigateToView::__l6::<lambda_8b941a4cf87ca6cd0c5d827d6b0ad36e>)&aumid);
      if ( defaultHandler._Ptr == this->_listeners._Mylast )
        goto LABEL_8;
      std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_ShellExperienceView_______lambda_35536a65a7b6b0d834d569cc0356ccdf___(
        &existingDefaultView,
        (std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ShellExperienceView> > >)this->_views._Myfirst,
        (std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ShellExperienceView> > >)this->_views._Mylast,
        (CShellExperienceDispatcher::_OnNavigateToView::__l16::<lambda_35536a65a7b6b0d834d569cc0356ccdf>)&defaultHandler);
      if ( existingDefaultView._Ptr != this->_views._Mylast )
        goto LABEL_8;
      WindowsDeleteString(*v7);
      *v7 = 0LL;
      v9 = WindowsDuplicateString(defaultHandler._Ptr->_experience.hstr_, (HSTRING *)hstr + 1);
      v10 = v9;
      if ( v9 >= 0 )
      {
        Microsoft::WRL::ComPtr<IAppLayout>::operator=(
          (Microsoft::WRL::ComPtr<IAppLayout> *)&viewToDispatch,
          (const Microsoft::WRL::ComPtr<IAppLayout> *)hstr);
        *((_BYTE *)hstr + 16) = 1;
        ptr = viewToDispatch.ptr_;
LABEL_8:
        WindowsDeleteString(aumid.hstr_);
        goto LABEL_9;
      }
      v13 = 773;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v13,
      "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
      v9);
    WindowsDeleteString(aumid.hstr_);
    aumid.hstr_ = 0LL;
    if ( lock.m_ptr )
      ReleaseSRWLockShared(lock.m_ptr);
    goto LABEL_16;
  }
LABEL_9:
  if ( lock.m_ptr )
    ReleaseSRWLockShared(lock.m_ptr);
  if ( !v6 )
  {
    v11 = CShellExperienceDispatcher::_OnViewCreated(this, view);
    v10 = v11;
    if ( v11 < 0 )
    {
      v14 = 787;
LABEL_25:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v14,
        "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
        v11);
      goto LABEL_16;
    }
  }
  if ( ptr )
  {
    v11 = CShellExperienceDispatcher::_NotifyListener(this, ptr, ShellExperienceViewState_Created, 0LL, 0LL);
    v10 = v11;
    if ( v11 < 0 )
    {
      v14 = 792;
      goto LABEL_25;
    }
    CShellExperienceDispatcher::_FlushQueuedEvents(this, ptr);
  }
  v10 = 0;
LABEL_16:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&viewToDispatch);
  return v10;
}
