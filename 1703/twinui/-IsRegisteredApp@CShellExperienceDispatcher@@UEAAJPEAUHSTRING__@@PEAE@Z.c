/*
 * XREFs of ?IsRegisteredApp@CShellExperienceDispatcher@@UEAAJPEAUHSTRING__@@PEAE@Z @ 0x180025170
 * Callers:
 *     ?_PreAppClosing@CAppCrusher@@AEAAXPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@PEAW4AppCrusherCloseResult@@PEA_N@Z @ 0x1800227E4 (-_PreAppClosing@CAppCrusher@@AEAAXPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@PEAW4Ap.c)
 *     ?IsLastInstanceOfApplication@CPlaybackManager@@AEAAJPEBGPEAUIImmersiveApplication@@PEAH@Z @ 0x180024EC8 (-IsLastInstanceOfApplication@CPlaybackManager@@AEAAJPEBGPEAUIImmersiveApplication@@PEAH@Z.c)
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x18005913C (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 */

__int64 __fastcall CShellExperienceDispatcher::IsRegisteredApp(
        CShellExperienceDispatcher *this,
        HSTRING aumid,
        bool *isRegistered)
{
  IUnknown *ptr; // rsi
  IUnknown *i; // rbx
  IUnknown_vtbl *v7; // rax
  signed int v8; // eax
  _RTL_SRWLOCK *m_ptr; // rcx
  INT32 result; // [rsp+40h] [rbp+8h] BYREF
  HSTRING string2; // [rsp+48h] [rbp+10h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockShared,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > lock; // [rsp+58h] [rbp+20h] BYREF

  string2 = aumid;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(
    (Microsoft::WRL::Wrappers::SRWLock *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IShellExperienceNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<ITimerCallback>,Microsoft::WRL::Details::Nil> > >,1,0>,
    (Microsoft::WRL::Wrappers::Details::SyncLockShared *)&lock);
  ptr = this->_spunkDirectSite.ptr_;
  for ( i = *(IUnknown **)&this->_dwGITCookie; i != ptr; i += 5 )
  {
    v7 = i[1].__vftable;
    result = 0;
    v8 = WindowsCompareStringOrdinal((HSTRING)v7->AddRef, string2, &result);
    if ( v8 < 0 )
    {
      RaiseException(v8, 1u, 0, 0LL);
      JUMPOUT(0x1801709F8LL);
    }
    if ( !result )
      break;
  }
  m_ptr = lock.m_ptr;
  *isRegistered = i != this->_spunkDirectSite.ptr_;
  if ( m_ptr )
    ReleaseSRWLockShared(m_ptr);
  return 0LL;
}
