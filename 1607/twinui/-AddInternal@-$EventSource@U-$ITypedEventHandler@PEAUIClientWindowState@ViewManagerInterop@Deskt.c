/*
 * XREFs of ?AddInternal@?$EventSource@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@23456@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AEAAJPEAU?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@23456@@Foundation@Windows@@PEAXPEAUEventRegistrationToken@@@Z @ 0x1800F36FC
 * Callers:
 *     ?add_ClientWindowReadyForPresentationChanged@ViewWrapperBase@@UEAAJPEAU?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@23456@@Foundation@Windows@@PEAUEventRegistrationToken@@@Z @ 0x18011DD10 (-add_ClientWindowReadyForPresentationChanged@ViewWrapperBase@@UEAAJPEAU-$ITypedEventHandler@PEAU.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1800882B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ??$MakeAndInitialize@VEventTargetArray@Details@WRL@Microsoft@@V1234@_K@Details@WRL@Microsoft@@YAJPEAPEAVEventTargetArray@012@$$QEA_K@Z @ 0x1800B3974 (--$MakeAndInitialize@VEventTargetArray@Details@WRL@Microsoft@@V1234@_K@Details@WRL@Microsoft@@YA.c)
 *     ??_GEventTargetArray@Details@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1800B3A80 (--_GEventTargetArray@Details@WRL@Microsoft@@UEAAPEAXI@Z.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x1800BF73C (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180181E98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1802789E8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>,Microsoft::WRL::InvokeModeOptions<-2>>::AddInternal(
        Microsoft::WRL::Details::EventTargetArray **a1,
        void *a2,
        __int64 a3,
        ...)
{
  PSRWLOCK v3; // r9
  PSRWLOCK v6; // r13
  Microsoft::WRL::Details::EventTargetArray *v7; // rcx
  int v8; // eax
  volatile int *v9; // rdx
  Microsoft::WRL::Details::EventTargetArray *v10; // rbx
  unsigned int v11; // r12d
  Microsoft::WRL::Details::EventTargetArray *(__fastcall *v12)(Microsoft::WRL::Details::EventTargetArray *, char); // rax
  Microsoft::WRL::Details::EventTargetArray *v13; // rax
  CPenWorkspaceExperienceManager **v14; // r12
  __int64 *v15; // r13
  __int64 v16; // rdi
  void **v17; // rdi
  void *v18; // rcx
  volatile int *v19; // rdx
  Microsoft::WRL::Details::EventTargetArray *v20; // rdi
  Microsoft::WRL::Details::EventTargetArray *v21; // rsi
  __int64 v23; // [rsp+20h] [rbp-10h] BYREF
  PSRWLOCK v24; // [rsp+28h] [rbp-8h] BYREF
  Microsoft::WRL::Details::EventTargetArray *v25; // [rsp+70h] [rbp+40h] BYREF
  __int64 v26; // [rsp+80h] [rbp+50h]
  PSRWLOCK SRWLock; // [rsp+88h] [rbp+58h] BYREF
  va_list SRWLocka; // [rsp+88h] [rbp+58h]
  va_list va1; // [rsp+90h] [rbp+60h] BYREF

  va_start(va1, a3);
  va_start(SRWLocka, a3);
  SRWLock = va_arg(va1, PSRWLOCK);
  v3 = SRWLock;
  v26 = a3;
  SRWLock->Ptr = 0LL;
  v6 = v3;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive((__int64)(a1 + 2), (__int64)&v24);
  v7 = *a1;
  v25 = 0LL;
  if ( v7 )
    v23 = ((__int64)(*((_QWORD *)v7 + 3) - *((_QWORD *)v7 + 2)) >> 3) + 1;
  else
    v23 = 1LL;
  v8 = Microsoft::WRL::Details::MakeAndInitialize<Microsoft::WRL::Details::EventTargetArray,Microsoft::WRL::Details::EventTargetArray,unsigned __int64>(
         &v25,
         (unsigned __int64 *)&v23);
  v10 = v25;
  v11 = v8;
  if ( v8 >= 0 )
  {
    v13 = *a1;
    if ( *a1 )
    {
      v14 = (CPenWorkspaceExperienceManager **)*((_QWORD *)v13 + 2);
      if ( v14 != *((CPenWorkspaceExperienceManager ***)v13 + 3) )
      {
        v15 = (__int64 *)*((_QWORD *)v13 + 4);
        do
        {
          v16 = *v15;
          Microsoft::WRL::ComPtr<IUnknown>::operator=(*((CPenWorkspaceExperienceManager ***)v10 + 3), *v14);
          ++v15;
          ++v14;
          *(_QWORD *)(*((_QWORD *)v10 + 4) + 8 * ((__int64)(*((_QWORD *)v10 + 3) - *((_QWORD *)v10 + 2)) >> 3)) = v16;
          *((_QWORD *)v10 + 3) += 8LL;
        }
        while ( v14 != *((CPenWorkspaceExperienceManager ***)*a1 + 3) );
        v6 = SRWLock;
      }
    }
    v6->Ptr = a2;
    v17 = (void **)*((_QWORD *)v10 + 3);
    if ( *v17 != a2 )
    {
      if ( a2 )
        (*(void (__fastcall **)(void *))(*(_QWORD *)a2 + 8LL))(a2);
      v18 = *v17;
      *v17 = a2;
      if ( v18 )
        (*(void (__fastcall **)(void *))(*(_QWORD *)v18 + 16LL))(v18);
    }
    *(_QWORD *)(*((_QWORD *)v10 + 4) + 8 * ((__int64)(*((_QWORD *)v10 + 3) - *((_QWORD *)v10 + 2)) >> 3)) = v26;
    *((_QWORD *)v10 + 3) += 8LL;
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive((__int64)(a1 + 1), (__int64)SRWLocka);
    v20 = 0LL;
    if ( &v25 != a1 )
    {
      v20 = *a1;
      *a1 = 0LL;
    }
    v21 = *a1;
    *a1 = v10;
    if ( v21 )
    {
      if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference(
              (Microsoft::WRL::Details::EventTargetArray *)((char *)v21 + 12),
              v19) )
      {
        (*(void (__fastcall **)(Microsoft::WRL::Details::EventTargetArray *, __int64))(*(_QWORD *)v21 + 24LL))(v21, 1LL);
        if ( Microsoft::WRL::Details::ModuleBase::module_ )
          (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                               + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
      }
    }
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
    if ( v24 )
      ReleaseSRWLockExclusive(v24);
    v11 = 0;
    if ( v20 )
    {
      if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference(
              (Microsoft::WRL::Details::EventTargetArray *)((char *)v20 + 12),
              v19) )
      {
        (*(void (__fastcall **)(Microsoft::WRL::Details::EventTargetArray *, __int64))(*(_QWORD *)v20 + 24LL))(v20, 1LL);
        if ( Microsoft::WRL::Details::ModuleBase::module_ )
          (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                               + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
      }
    }
  }
  else
  {
    if ( v25
      && !Microsoft::WRL::Details::SafeUnknownDecrementReference(
            (Microsoft::WRL::Details::EventTargetArray *)((char *)v25 + 12),
            v9) )
    {
      v12 = *(Microsoft::WRL::Details::EventTargetArray *(__fastcall **)(Microsoft::WRL::Details::EventTargetArray *, char))(*(_QWORD *)v10 + 24LL);
      if ( v12 == Microsoft::WRL::Details::EventTargetArray::`scalar deleting destructor' )
        Microsoft::WRL::Details::EventTargetArray::`scalar deleting destructor'(v10, 1);
      else
        v12(v10, 1);
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)&v24);
  }
  return v11;
}
