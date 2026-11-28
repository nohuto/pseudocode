/*
 * XREFs of _lambda_a03409e3e5b2de80c07209d3a7c9ea65_::operator() @ 0x18048453C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a03409e3e5b2de80c07209d3a7c9ea65__&___ptr64_::Run @ 0x180484950 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_a03409e3e5b2de80c07209d3a7c9ea65__-___ptr64.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18005911C (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_a03409e3e5b2de80c07209d3a7c9ea65_::operator()(Microsoft::WRL::Wrappers::SRWLock **a1)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  unsigned int i; // edi
  unsigned __int64 Value; // rbx
  HRESULT v6; // eax
  HRESULT v7; // eax
  void *retaddr; // [rsp+58h] [rbp+0h]
  unsigned int cListeners; // [rsp+60h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IVirtualDesktopAnimationSyncNotification> notification; // [rsp+68h] [rbp+10h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > exclusiveLock; // [rsp+70h] [rbp+18h] BYREF

  wil::srwlock::lock_exclusive(*a1 + 4, &exclusiveLock);
  if ( (*a1)[5].SRWLock_.0 )
  {
    v2 = (*(__int64 (__fastcall **)(unsigned __int64, unsigned int *))(*(_QWORD *)(*a1)[3].SRWLock_.Value + 24LL))(
           (*a1)[3].SRWLock_.Value,
           &cListeners);
    v3 = v2;
    if ( v2 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x4Fu,
        "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopanimationsyncnotifications.cpp",
        v2);
      goto LABEL_12;
    }
    for ( i = 0; i < cListeners; ++i )
    {
      notification.ptr_ = 0LL;
      Value = (*a1)[3].SRWLock_.Value;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&notification);
      v6 = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD, GUID *, Microsoft::WRL::ComPtr<IVirtualDesktopAnimationSyncNotification> *))(*(_QWORD *)Value + 32LL))(
             Value,
             i,
             &GUID_6cafd3f1_05d1_4d26_a32a_9907a72c920b,
             &notification);
      if ( v6 >= 0 )
        notification.ptr_->CurrentVirtualDesktopChangedAnimated(
          notification.ptr_,
          (IVirtualDesktop *)(*a1)[1].SRWLock_.Value,
          (IVirtualDesktop *)(*a1)[2].SRWLock_.Value);
      else
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x53u,
          "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopanimationsyncnotifications.cpp",
          v6);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&notification);
    }
    v7 = DwmpEndTransitionRequest(90LL);
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x58u,
        "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopanimationsyncnotifications.cpp",
        v7);
  }
  v3 = 0;
LABEL_12:
  if ( exclusiveLock.m_ptr )
    ReleaseSRWLockExclusive(exclusiveLock.m_ptr);
  return v3;
}
