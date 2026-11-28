/*
 * XREFs of ?UnregisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UEAAJUEventRegistrationToken@@@Z @ 0x18018D890
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18005911C (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     wil::ResultFromException__lambda_58b7faa963a035d501cd05b163c82391___ @ 0x18018C9F4 (wil--ResultFromException__lambda_58b7faa963a035d501cd05b163c82391___.c)
 */

__int64 __fastcall CShellExperienceDispatcher::UnregisterForShellExperienceViewEvents(
        CShellExperienceDispatcher *this,
        EventRegistrationToken token)
{
  IUnknown *i; // rdx
  unsigned int v4; // ebx
  unsigned int v5; // edx
  HRESULT v6; // r9d
  int v7; // eax
  CShellExperienceDispatcher::UnregisterForShellExperienceViewEvents::__l14::<lambda_58b7faa963a035d501cd05b163c82391> functor; // [rsp+20h] [rbp-18h] BYREF
  void *retaddr; // [rsp+38h] [rbp+0h]
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ShellExperienceListener> > > listenerIterator; // [rsp+40h] [rbp+8h] BYREF
  __int64 value; // [rsp+48h] [rbp+10h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > lock; // [rsp+50h] [rbp+18h] BYREF

  value = token.value;
  wil::srwlock::lock_exclusive(
    (Microsoft::WRL::Wrappers::SRWLock *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IShellExperienceNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<ITimerCallback>,Microsoft::WRL::Details::Nil> > >,1,0>,
    &lock);
  for ( i = *(IUnknown **)&this->_dwGITCookie; i != this->_spunkDirectSite.ptr_; i += 5 )
  {
    if ( i[3].__vftable == (IUnknown_vtbl *)value )
      break;
  }
  listenerIterator._Ptr = (ShellExperienceListener *)i;
  if ( i == this->_spunkDirectSite.ptr_ )
  {
    v4 = -2147319765;
    v5 = 484;
    v6 = -2147319765;
  }
  else
  {
    functor.__this = (CShellExperienceDispatcher *)((char *)this - 128);
    functor.listenerIterator = &listenerIterator;
    v7 = wil::ResultFromException__lambda_58b7faa963a035d501cd05b163c82391___(&functor);
    v4 = v7;
    if ( v7 >= 0 )
      goto LABEL_9;
    v6 = v7;
    v5 = 489;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v5,
    "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
    v6);
LABEL_9:
  if ( lock.m_ptr )
    ReleaseSRWLockExclusive(lock.m_ptr);
  return v4;
}
