/*
 * XREFs of ??$DoInvoke@V_lambda_37b7024c1f416a3e1a7756bb4796c9e0_@@@?$EventSource@UISettingChangedEventHandler@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AEAAJV_lambda_37b7024c1f416a3e1a7756bb4796c9e0_@@@Z @ 0x180306F98
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_030fbe7db36651955e73d30c4f56a899_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180313640 (-Run@-$CTaskWrapper@V_lambda_030fbe7db36651955e73d30c4f56a899_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1800882B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800B38F8 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??_GEventTargetArray@Details@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1800B3A80 (--_GEventTargetArray@Details@WRL@Microsoft@@UEAAPEAXI@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180181E98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1802789E8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ??$InvokeDelegates@V_lambda_37b7024c1f416a3e1a7756bb4796c9e0_@@UISettingChangedEventHandler@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_37b7024c1f416a3e1a7756bb4796c9e0_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@UISettingChangedEventHandler@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z @ 0x180307108 (--$InvokeDelegates@V_lambda_37b7024c1f416a3e1a7756bb4796c9e0_@@UISettingChangedEventHandler@@@-$.c)
 */

__int64 __fastcall Microsoft::WRL::EventSource<ISettingChangedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>::DoInvoke<_lambda_37b7024c1f416a3e1a7756bb4796c9e0_>(
        volatile int *a1,
        __int64 a2)
{
  unsigned int v3; // edi
  Microsoft::WRL::Details::EventTargetArray *v4; // rbx
  volatile int *v5; // rdx
  Microsoft::WRL::Details::EventTargetArray *(__fastcall *v6)(Microsoft::WRL::Details::EventTargetArray *, char); // rax
  Microsoft::WRL::Details::EventTargetArray *v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 v9; // [rsp+48h] [rbp+10h]
  RTL_SRWLOCK *v10; // [rsp+50h] [rbp+18h] BYREF

  v9 = a2;
  v3 = 0;
  v8 = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive((__int64)(a1 + 2), (__int64)&v10);
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=((__int64 *)&v8, a1);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v10);
  v4 = v8;
  if ( v8 )
  {
    v3 = Microsoft::WRL::InvokeTraits<-2>::InvokeDelegates<_lambda_37b7024c1f416a3e1a7756bb4796c9e0_,ISettingChangedEventHandler>(
           v9,
           v8,
           a1);
    if ( !(unsigned int)Microsoft::WRL::Details::SafeUnknownDecrementReference(
                          (Microsoft::WRL::Details::EventTargetArray *)((char *)v4 + 12),
                          v5) )
    {
      v6 = *(Microsoft::WRL::Details::EventTargetArray *(__fastcall **)(Microsoft::WRL::Details::EventTargetArray *, char))(*(_QWORD *)v4 + 24LL);
      if ( v6 == Microsoft::WRL::Details::EventTargetArray::`scalar deleting destructor' )
        Microsoft::WRL::Details::EventTargetArray::`scalar deleting destructor'(v4, 1);
      else
        v6(v4, 1);
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
    }
  }
  return v3;
}
