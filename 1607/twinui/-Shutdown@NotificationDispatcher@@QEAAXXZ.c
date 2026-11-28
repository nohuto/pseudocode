/*
 * XREFs of ?Shutdown@NotificationDispatcher@@QEAAXXZ @ 0x1802BDBA0
 * Callers:
 *     ?UnsubscribeFromServices@CApplicationViewManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1802BCF90 (-UnsubscribeFromServices@CApplicationViewManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?Shutdown@ApplicationViewManagerVisibilityDebouncer@@UEAAJXZ @ 0x1802BDA80 (-Shutdown@ApplicationViewManagerVisibilityDebouncer@@UEAAJXZ.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIAsyncCallback@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800869C0 (-Release@-$RuntimeClass@U-$InterfaceList@UIAsyncCallback@@U-$InterfaceList@VFtmBase@WRL@Microsof.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1800882B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180181E98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall NotificationDispatcher::Shutdown(NotificationDispatcher *this)
{
  HWND v2; // rbx
  _QWORD *v3; // rsi
  unsigned __int64 v4; // r14
  __int64 v5; // r8
  __int64 v6; // r9
  unsigned __int64 i; // rbx
  __int64 v8; // rcx
  unsigned int (__fastcall *v9)(__int64, volatile int *); // rax
  __int64 v10; // [rsp+20h] [rbp-30h]
  RTL_SRWLOCK *v11; // [rsp+70h] [rbp+20h] BYREF

  v10 = -2LL;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive((__int64)this + 72, (__int64)&v11);
  v2 = (HWND)*((_QWORD *)this + 4);
  *((_QWORD *)this + 4) = 0LL;
  v3 = (_QWORD *)*((_QWORD *)this + 5);
  v4 = *((_QWORD *)this + 6);
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v11);
  DestroyWindow(v2);
  if ( v3 )
  {
    for ( i = 0LL; i < v4; ++i )
    {
      v8 = v3[i];
      if ( v8 )
      {
        v3[i] = 0LL;
        v9 = *(unsigned int (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v8 + 16LL);
        if ( v9 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAsyncCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAsyncCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
            v8,
            (volatile int *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAsyncCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release);
        else
          ((void (__fastcall *)(__int64, unsigned int (__fastcall *)(__int64, volatile int *), __int64, __int64, __int64))v9)(
            v8,
            Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAsyncCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release,
            v5,
            v6,
            v10);
      }
    }
    CoTaskMemFree(v3);
  }
}
