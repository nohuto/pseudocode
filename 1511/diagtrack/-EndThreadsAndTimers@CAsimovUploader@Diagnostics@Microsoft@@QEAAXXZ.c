/*
 * XREFs of ?EndThreadsAndTimers@CAsimovUploader@Diagnostics@Microsoft@@QEAAXXZ @ 0x180003E4C
 * Callers:
 *     ?UninitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180001694 (-UninitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ??1CAsimovUploader@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800040B8 (--1CAsimovUploader@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?Close@?$HandleT@UThreadPoolCallbackEnvironmentTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x1800032E4 (-Close@-$HandleT@UThreadPoolCallbackEnvironmentTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ.c)
 *     ?UnregisterConditionalTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAX@Z @ 0x180003F30 (-UnregisterConditionalTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAX@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CAsimovUploader::EndThreadsAndTimers(
        Microsoft::Diagnostics::CAsimovUploader *this)
{
  signed __int32 v2; // eax
  signed __int32 v3; // ett
  void *v4; // rdx
  void *v5; // rdx
  _QWORD v6[2]; // [rsp+20h] [rbp-28h] BYREF
  _QWORD v7[3]; // [rsp+30h] [rbp-18h] BYREF

  _m_prefetchw((char *)this + 76);
  v2 = *((_DWORD *)this + 19);
  do
  {
    v3 = v2;
    v2 = _InterlockedCompareExchange((volatile signed __int32 *)this + 19, v2, v2);
  }
  while ( v3 != v2 );
  if ( !v2 )
    SetEvent(*((HANDLE *)this + 31));
  if ( *((_QWORD *)this + 8) )
  {
    _InterlockedExchange((volatile __int32 *)this + 18, 1);
    SetEvent(*((HANDLE *)this + 12));
    WaitForSingleObject(*((HANDLE *)this + 8), 0xFFFFFFFF);
    Microsoft::WRL::Wrappers::HandleT<ThreadPoolCallbackEnvironmentTraits>::Close((__int64)this + 56);
  }
  v4 = (void *)*((_QWORD *)this + 4);
  *((_QWORD *)this + 4) = 0LL;
  v7[1] = v4;
  v7[0] = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  if ( v4 )
    Microsoft::Diagnostics::CSystemStateManager::UnregisterConditionalTimer(
      *((Microsoft::Diagnostics::CSystemStateManager **)&xmmword_180176D40 + 1),
      v4);
  v5 = (void *)*((_QWORD *)this + 6);
  *((_QWORD *)this + 6) = 0LL;
  v6[1] = v5;
  v6[0] = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  if ( v5 )
    Microsoft::Diagnostics::CSystemStateManager::UnregisterConditionalTimer(
      *((Microsoft::Diagnostics::CSystemStateManager **)&xmmword_180176D40 + 1),
      v5);
  v6[0] = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<ThreadPoolCallbackEnvironmentTraits>::Close((__int64)v6);
  v7[0] = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<ThreadPoolCallbackEnvironmentTraits>::Close((__int64)v7);
}
