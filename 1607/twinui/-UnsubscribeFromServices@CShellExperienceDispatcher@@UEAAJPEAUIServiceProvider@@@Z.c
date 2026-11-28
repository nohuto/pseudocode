/*
 * XREFs of ?UnsubscribeFromServices@CShellExperienceDispatcher@@UEAAJPEAUIServiceProvider@@@Z @ 0x1804FC720
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800CA0D8 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Desktop@Shell@Internal@Window.c)
 *     ?_KillQueuedEventWatchdogTimer@CShellExperienceDispatcher@@AEAAXXZ @ 0x180117A74 (-_KillQueuedEventWatchdogTimer@CShellExperienceDispatcher@@AEAAXXZ.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18011ECAC (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?_Tidy@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@IEAAXXZ @ 0x180191FAC (-_Tidy@-$vector@UPendingQueuedEvent@@V-$allocator@UPendingQueuedEvent@@@std@@@std@@IEAAXXZ.c)
 *     ?_Tidy@?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@IEAAXXZ @ 0x1804FCB94 (-_Tidy@-$vector@UShellExperienceListener@@V-$allocator@UShellExperienceListener@@@std@@@std@@IEA.c)
 *     ?_Tidy@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@IEAAXXZ @ 0x1804FCBD4 (-_Tidy@-$vector@UShellExperienceView@@V-$allocator@UShellExperienceView@@@std@@@std@@IEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CShellExperienceDispatcher::UnsubscribeFromServices(RTL_SRWLOCK *this, struct IServiceProvider *a2)
{
  RTL_SRWLOCK *v3; // rbx
  RTL_SRWLOCK *v4; // rbx
  RTL_SRWLOCK *v5; // rbx
  __int64 v6; // rax
  __int128 v8; // [rsp+28h] [rbp-48h] BYREF
  PVOID v9; // [rsp+38h] [rbp-38h]
  __int128 v10; // [rsp+40h] [rbp-30h] BYREF
  PVOID v11; // [rsp+50h] [rbp-20h]
  __int128 v12; // [rsp+58h] [rbp-18h] BYREF
  PVOID Ptr; // [rsp+68h] [rbp-8h]
  __int64 v14; // [rsp+90h] [rbp+20h] BYREF
  PSRWLOCK SRWLock; // [rsp+A0h] [rbp+30h] BYREF

  CShellExperienceDispatcher::_KillQueuedEventWatchdogTimer((CShellExperienceDispatcher *)&this[-9]);
  v12 = 0LL;
  Ptr = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v14 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  wil::srwlock::lock_exclusive(this + 24, &SRWLock);
  v3 = this + 13;
  if ( &v12 != (__int128 *)&this[13] )
  {
    std::vector<ShellExperienceListener>::_Tidy(&v12);
    v12 = *(_OWORD *)&v3->Ptr;
    Ptr = this[15].Ptr;
    v3->Ptr = 0LL;
    this[14].Ptr = 0LL;
    this[15].Ptr = 0LL;
  }
  v4 = this + 16;
  if ( &v10 != (__int128 *)&this[16] )
  {
    std::vector<ShellExperienceView>::_Tidy(&v10);
    v10 = *(_OWORD *)&v4->Ptr;
    v11 = this[18].Ptr;
    v4->Ptr = 0LL;
    this[17].Ptr = 0LL;
    this[18].Ptr = 0LL;
  }
  v5 = this + 19;
  if ( &v8 != (__int128 *)&this[19] )
  {
    std::vector<PendingQueuedEvent>::_Tidy(&v8);
    v8 = *(_OWORD *)&v5->Ptr;
    v9 = this[21].Ptr;
    v5->Ptr = 0LL;
    this[20].Ptr = 0LL;
    this[21].Ptr = 0LL;
  }
  v6 = (__int64)this[22].Ptr;
  this[22].Ptr = 0LL;
  v14 = v6;
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  std::vector<PendingQueuedEvent>::_Tidy(&v8);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v14);
  std::vector<ShellExperienceView>::_Tidy(&v10);
  std::vector<ShellExperienceListener>::_Tidy(&v12);
  return 0LL;
}
