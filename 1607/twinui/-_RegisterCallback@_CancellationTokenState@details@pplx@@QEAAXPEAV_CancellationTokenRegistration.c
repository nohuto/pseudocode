/*
 * XREFs of ?_RegisterCallback@_CancellationTokenState@details@pplx@@QEAAXPEAV_CancellationTokenRegistration@23@@Z @ 0x1803D0480
 * Callers:
 *     ?_CreateImpl@?$task@E@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2@@Z @ 0x1803CD364 (-_CreateImpl@-$task@E@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr.c)
 * Callees:
 *     ?_Invoke@_CancellationTokenRegistration@details@pplx@@AEAAXXZ @ 0x1803CFA60 (-_Invoke@_CancellationTokenRegistration@details@pplx@@AEAAXXZ.c)
 *     ?push_back@?$list@PEAV_CancellationTokenRegistration@details@pplx@@V?$allocator@PEAV_CancellationTokenRegistration@details@pplx@@@std@@@std@@QEAAXAEBQEAV_CancellationTokenRegistration@details@pplx@@@Z @ 0x1803D53C0 (-push_back@-$list@PEAV_CancellationTokenRegistration@details@pplx@@V-$allocator@PEAV_Cancellatio.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall pplx::details::_CancellationTokenState::_RegisterCallback(
        pplx::details::_CancellationTokenState *this,
        struct pplx::details::_CancellationTokenRegistration *a2)
{
  char v3; // di
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  signed __int32 v6; // eax
  signed __int32 v7; // ett
  pplx::details::_CancellationTokenRegistration *v8; // [rsp+48h] [rbp+10h] BYREF

  v8 = a2;
  _InterlockedExchange((volatile __int32 *)a2 + 4, 0);
  v3 = 1;
  _InterlockedExchangeAdd((volatile signed __int32 *)v8 + 2, 1u);
  *((_QWORD *)v8 + 4) = this;
  _m_prefetchw((char *)this + 16);
  v4 = *((_DWORD *)this + 4);
  do
  {
    v5 = v4;
    v4 = _InterlockedCompareExchange((volatile signed __int32 *)this + 4, v4, v4);
  }
  while ( v5 != v4 );
  if ( v4 )
    goto LABEL_9;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  _m_prefetchw((char *)this + 16);
  v6 = *((_DWORD *)this + 4);
  do
  {
    v7 = v6;
    v6 = _InterlockedCompareExchange((volatile signed __int32 *)this + 4, v6, v6);
  }
  while ( v7 != v6 );
  if ( !v6 )
  {
    v3 = 0;
    std::list<pplx::details::_CancellationTokenRegistration *>::push_back((char *)this + 96, &v8);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  if ( v3 )
LABEL_9:
    pplx::details::_CancellationTokenRegistration::_Invoke(v8);
}
