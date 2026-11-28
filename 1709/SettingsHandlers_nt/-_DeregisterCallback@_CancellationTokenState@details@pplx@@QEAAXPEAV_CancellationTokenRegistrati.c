/*
 * XREFs of ?_DeregisterCallback@_CancellationTokenState@details@pplx@@QEAAXPEAV_CancellationTokenRegistration@23@@Z @ 0x1800CD9DC
 * Callers:
 *     ?_DeregisterCancellation@_Task_impl_base@details@Concurrency@@QEAAXXZ @ 0x1800CDAD0 (-_DeregisterCancellation@_Task_impl_base@details@Concurrency@@QEAAXXZ.c)
 * Callees:
 *     ?_Release@_RefCounterBase@details@pplx@@QEAAJXZ @ 0x1800CE994 (-_Release@_RefCounterBase@details@pplx@@QEAAJXZ.c)
 *     ?remove@?$list@PEAV_CancellationTokenRegistration@details@pplx@@V?$allocator@PEAV_CancellationTokenRegistration@details@pplx@@@std@@@std@@QEAAXAEBQEAV_CancellationTokenRegistration@details@pplx@@@Z @ 0x1800CFD7C (-remove@-$list@PEAV_CancellationTokenRegistration@details@pplx@@V-$allocator@PEAV_CancellationTo.c)
 *     ??0event_impl@details@pplx@@QEAA@XZ @ 0x18012C3C0 (--0event_impl@details@pplx@@QEAA@XZ.c)
 *     ?wait@event_impl@details@pplx@@QEAAII@Z @ 0x180136B70 (-wait@event_impl@details@pplx@@QEAAII@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall pplx::details::_CancellationTokenState::_DeregisterCallback(
        pplx::details::_CancellationTokenState *this,
        struct pplx::details::_CancellationTokenRegistration *a2)
{
  pplx::details::_RefCounterBase *v2; // rdi
  char v4; // si
  _RTL_CRITICAL_SECTION *v5; // rbx
  signed __int32 v6; // eax
  unsigned int v7; // edx
  pplx::details::_RefCounterBase *v8; // rcx
  HANDLE hObject; // [rsp+60h] [rbp+8h] BYREF
  pplx::details::_RefCounterBase *v10; // [rsp+68h] [rbp+10h] BYREF
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+70h] [rbp+18h]

  v10 = a2;
  v2 = a2;
  v4 = 0;
  v5 = (_RTL_CRITICAL_SECTION *)((char *)this + 32);
  lpCriticalSection = (LPCRITICAL_SECTION)((char *)this + 32);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  if ( *((_QWORD *)this + 13) )
  {
    std::list<pplx::details::_CancellationTokenRegistration *>::remove((char *)this + 96, &v10);
    _InterlockedExchange((volatile __int32 *)v2 + 4, 2);
    v2 = v10;
    pplx::details::_RefCounterBase::_Release(v10);
    v5 = lpCriticalSection;
  }
  else
  {
    v4 = 1;
  }
  LeaveCriticalSection(v5);
  if ( v4 )
  {
    v6 = _InterlockedCompareExchange((volatile signed __int32 *)v2 + 4, 1, 0);
    if ( v6 )
    {
      if ( v6 != 3 && v6 != GetCurrentThreadId() )
      {
        pplx::details::event_impl::event_impl((pplx::details::event_impl *)&hObject);
        v8 = v10;
        *((_QWORD *)v10 + 3) = &hObject;
        if ( _InterlockedExchange((volatile __int32 *)v2 + 4, 2) != 3 )
          pplx::details::event_impl::wait(*((pplx::details::event_impl **)v8 + 3), v7);
        CloseHandle(hObject);
      }
    }
  }
}
