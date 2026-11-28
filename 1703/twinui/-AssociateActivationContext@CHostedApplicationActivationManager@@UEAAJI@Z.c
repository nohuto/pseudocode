/*
 * XREFs of ?AssociateActivationContext@CHostedApplicationActivationManager@@UEAAJI@Z @ 0x18000CE80
 * Callers:
 *     <none>
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x18005913C (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 */

__int64 __fastcall CHostedApplicationActivationManager::AssociateActivationContext(
        CHostedApplicationActivationManager *this,
        unsigned int activationContextId)
{
  _RTL_SRWLOCK *m_ptr; // rcx
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockShared,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > lock; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared(
    (Microsoft::WRL::Wrappers::SRWLock *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IObjectWithWindow,Microsoft::WRL::Details::Nil>,1,0>,
    (Microsoft::WRL::Wrappers::Details::SyncLockShared *)&lock);
  m_ptr = lock.m_ptr;
  *(_DWORD *)&this->gap50 = activationContextId;
  if ( m_ptr )
    ReleaseSRWLockShared(m_ptr);
  return 0LL;
}
