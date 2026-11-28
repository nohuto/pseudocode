/*
 * XREFs of ?Remove@?$EventSource@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@23456@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJUEventRegistrationToken@@@Z @ 0x1800F3A28
 * Callers:
 *     ??$InvokeDelegates@V_lambda_0fbc667cf6087ea978cf8ae10ddbfa2e_@@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@23456@@Foundation@Windows@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_0fbc667cf6087ea978cf8ae10ddbfa2e_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@23456@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z @ 0x1800F23F0 (--$InvokeDelegates@V_lambda_0fbc667cf6087ea978cf8ae10ddbfa2e_@@U-$ITypedEventHandler@PEAUIClient.c)
 *     ?remove_ClientWindowReadyForPresentationChanged@ViewWrapperBase@@UEAAJUEventRegistrationToken@@@Z @ 0x18011DD50 (-remove_ClientWindowReadyForPresentationChanged@ViewWrapperBase@@UEAAJUEventRegistrationToken@@@.c)
 * Callees:
 *     ??$MakeAndInitialize@VEventTargetArray@Details@WRL@Microsoft@@V1234@AEA_K@Details@WRL@Microsoft@@YAJPEAPEAVEventTargetArray@012@AEA_K@Z @ 0x18000CC00 (--$MakeAndInitialize@VEventTargetArray@Details@WRL@Microsoft@@V1234@AEA_K@Details@WRL@Microsoft@.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1800882B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ??_GEventTargetArray@Details@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1800B3A80 (--_GEventTargetArray@Details@WRL@Microsoft@@UEAAPEAXI@Z.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x1800BF73C (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180181E98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1802789E8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
        unsigned __int64 *a1,
        CPenWorkspaceExperienceManager *a2)
{
  unsigned __int64 v3; // rdi
  volatile int *v4; // rdx
  unsigned __int64 v5; // rcx
  unsigned int v6; // esi
  PSRWLOCK v7; // rbx
  char v8; // r13
  __int64 v9; // r15
  int v10; // eax
  Microsoft::WRL::Details::EventTargetArray *(__fastcall *v11)(Microsoft::WRL::Details::EventTargetArray *, char); // rax
  CPenWorkspaceExperienceManager **v12; // r12
  __int64 *v13; // rdi
  __int64 v14; // rsi
  unsigned __int64 v15; // rsi
  PSRWLOCK v16; // rax
  PSRWLOCK SRWLock; // [rsp+80h] [rbp+48h] BYREF
  CPenWorkspaceExperienceManager *v19; // [rsp+88h] [rbp+50h]
  PSRWLOCK v20; // [rsp+90h] [rbp+58h] BYREF
  __int64 v21; // [rsp+98h] [rbp+60h] BYREF

  v19 = a2;
  v3 = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive((__int64)(a1 + 2), (__int64)&v20);
  v5 = *a1;
  if ( !*a1 )
  {
    v6 = 0;
LABEL_14:
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)&v20);
    return v6;
  }
  v7 = 0LL;
  v8 = 0;
  v9 = ((__int64)(*(_QWORD *)(v5 + 24) - *(_QWORD *)(v5 + 16)) >> 3) - 1;
  SRWLock = 0LL;
  v21 = v9;
  if ( v9 )
  {
    v10 = Microsoft::WRL::Details::MakeAndInitialize<Microsoft::WRL::Details::EventTargetArray,Microsoft::WRL::Details::EventTargetArray,unsigned __int64 &>(
            (Microsoft::WRL::Details::EventTargetArray **)&SRWLock,
            (unsigned __int64 *)&v21);
    v7 = SRWLock;
    v6 = v10;
    if ( v10 < 0 )
    {
      if ( SRWLock
        && !Microsoft::WRL::Details::SafeUnknownDecrementReference(
              (Microsoft::WRL::Details *)((char *)&SRWLock[1].Ptr + 4),
              v4) )
      {
        v11 = (Microsoft::WRL::Details::EventTargetArray *(__fastcall *)(Microsoft::WRL::Details::EventTargetArray *, char))*((_QWORD *)v7->Ptr + 3);
        if ( v11 == Microsoft::WRL::Details::EventTargetArray::`scalar deleting destructor' )
          Microsoft::WRL::Details::EventTargetArray::`scalar deleting destructor'(
            (Microsoft::WRL::Details::EventTargetArray *)v7,
            1);
        else
          v11((Microsoft::WRL::Details::EventTargetArray *)v7, 1);
        if ( Microsoft::WRL::Details::ModuleBase::module_ )
          (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                               + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
      }
      goto LABEL_14;
    }
    v12 = *(CPenWorkspaceExperienceManager ***)(*a1 + 16);
    if ( v12 == *(CPenWorkspaceExperienceManager ***)(*a1 + 24) )
      goto LABEL_32;
    v13 = *(__int64 **)(*a1 + 32);
    do
    {
      if ( v8 || v19 != *v12 )
      {
        if ( !v9 )
          break;
        v14 = *v13;
        Microsoft::WRL::ComPtr<IUnknown>::operator=((CPenWorkspaceExperienceManager **)v7[3].Ptr, *v12);
        ++v13;
        *((_QWORD *)v7[4].Ptr + (((char *)v7[3].Ptr - (char *)v7[2].Ptr) >> 3)) = v14;
        v7[3].Ptr = (char *)v7[3].Ptr + 8;
        --v9;
      }
      else
      {
        v8 = 1;
      }
      ++v12;
    }
    while ( v12 != *(CPenWorkspaceExperienceManager ***)(*a1 + 24) );
    v3 = 0LL;
    if ( !v8 )
    {
LABEL_32:
      if ( v7 )
      {
        if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference(
                (Microsoft::WRL::Details *)((char *)&v7[1].Ptr + 4),
                v4) )
        {
          (*((void (__fastcall **)(PSRWLOCK, __int64))v7->Ptr + 3))(v7, 1LL);
          if ( Microsoft::WRL::Details::ModuleBase::module_ )
            (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                                 + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
        }
      }
      goto LABEL_36;
    }
LABEL_24:
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive((__int64)(a1 + 1), (__int64)&SRWLock);
    v3 = 0LL;
    if ( &v21 != (__int64 *)a1 )
    {
      v3 = *a1;
      *a1 = 0LL;
    }
    v15 = *a1;
    v16 = v7;
    v7 = 0LL;
    *a1 = (unsigned __int64)v16;
    if ( v15 )
    {
      if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(v15 + 12), v4) )
      {
        (*(void (__fastcall **)(unsigned __int64, __int64))(*(_QWORD *)v15 + 24LL))(v15, 1LL);
        if ( Microsoft::WRL::Details::ModuleBase::module_ )
          (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                               + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
      }
    }
    if ( !SRWLock )
      goto LABEL_36;
    ReleaseSRWLockExclusive(SRWLock);
    goto LABEL_32;
  }
  if ( **(CPenWorkspaceExperienceManager ***)(v5 + 16) == v19 )
    goto LABEL_24;
LABEL_36:
  if ( v20 )
    ReleaseSRWLockExclusive(v20);
  v6 = 0;
  if ( v3 )
  {
    if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(v3 + 12), v4) )
    {
      (*(void (__fastcall **)(unsigned __int64, __int64))(*(_QWORD *)v3 + 24LL))(v3, 1LL);
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
    }
  }
  return v6;
}
