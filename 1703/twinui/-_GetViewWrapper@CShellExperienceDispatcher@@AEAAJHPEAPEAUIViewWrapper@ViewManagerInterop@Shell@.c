/*
 * XREFs of ?_GetViewWrapper@CShellExperienceDispatcher@@AEAAJHPEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180053DE4
 * Callers:
 *     ?ShellExperienceChanged@CShellExperienceDispatcher@@UEAAJH@Z @ 0x180054B30 (-ShellExperienceChanged@CShellExperienceDispatcher@@UEAAJH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_InitializeExperienceId@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180053FB4 (-_InitializeExperienceId@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Sh.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x18005913C (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CShellExperienceDispatcher::_GetViewWrapper(
        CShellExperienceDispatcher *this,
        int viewId,
        Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **view)
{
  __int64 v5; // r13
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v6; // rbx
  ShellExperienceView *Mylast; // rdi
  ShellExperienceView *i; // rsi
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *ptr; // rcx
  __int64 v10; // r14
  bool v11; // di
  unsigned int v12; // edi
  ITaskService *v14; // rcx
  HRESULT v15; // eax
  void *retaddr; // [rsp+78h] [rbp+40h]
  Microsoft::WRL::ComPtr<ITaskService> v17; // [rsp+80h] [rbp+48h] BYREF
  int v18; // [rsp+88h] [rbp+50h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockShared,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > lock; // [rsp+90h] [rbp+58h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> viewWrapper; // [rsp+98h] [rbp+60h]

  *view = 0LL;
  v5 = ~viewId;
  v6 = 0LL;
  viewWrapper.ptr_ = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(
    (Microsoft::WRL::Wrappers::SRWLock *)&this->_lock,
    (Microsoft::WRL::Wrappers::Details::SyncLockShared *)&lock);
  Mylast = this->_views._Mylast;
  for ( i = this->_views._Myfirst; i != Mylast; ++i )
  {
    ptr = i->_viewWrapper.ptr_;
    v18 = 0;
    v17.ptr_ = 0LL;
    if ( ptr->QueryInterface(ptr, &GUID_7357c375_0d63_4d6c_a22a_d2d4fc1c012e, (void **)&v17.ptr_) < 0
      || ((int (__fastcall *)(ITaskService *, int *))v17.ptr_->Invoke)(v17.ptr_, &v18) < 0 )
    {
      v14 = v17.ptr_;
      if ( v17.ptr_ )
      {
        v17.ptr_ = 0LL;
        v14->Release(v14);
      }
      v10 = 0LL;
    }
    else
    {
      v10 = v18;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    }
    if ( v10 == v5 )
      break;
  }
  if ( i == this->_views._Mylast )
  {
    if ( lock.m_ptr )
      ReleaseSRWLockShared(lock.m_ptr);
    goto LABEL_16;
  }
  v11 = i->_experience.hstr_ == 0LL;
  if ( i->_viewWrapper.ptr_ )
  {
    v6 = i->_viewWrapper.ptr_;
    i->_viewWrapper.ptr_->AddRef(i->_viewWrapper.ptr_);
    viewWrapper.ptr_ = v6;
  }
  if ( lock.m_ptr )
    ReleaseSRWLockShared(lock.m_ptr);
  if ( !v11 || (v15 = CShellExperienceDispatcher::_InitializeExperienceId(this, v6), v12 = v15, v15 >= 0) )
  {
    if ( v6 )
      v6->AddRef(v6);
    *view = v6;
LABEL_16:
    v12 = 0;
    goto LABEL_17;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x4B5u,
    "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
    v15);
LABEL_17:
  if ( v6 )
    v6->Release(v6);
  return v12;
}
