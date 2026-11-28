/*
 * XREFs of ?Remove@?$EventSource@U?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJUEventRegistrationToken@@@Z @ 0x1803D205C
 * Callers:
 *     ??$InvokeDelegates@V_lambda_f859c855363e48810bc89558284eb8d0_@@UIPropertyChangedEventHandler@Data@Xaml@UI@Windows@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_f859c855363e48810bc89558284eb8d0_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@UIPropertyChangedEventHandler@Data@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z @ 0x1803CAD08 (--$InvokeDelegates@V_lambda_f859c855363e48810bc89558284eb8d0_@@UIPropertyChangedEventHandler@Dat.c)
 *     ??$InvokeDelegates@V_lambda_4357af8b0110772f24a4fa833a39f8c2_@@UIBindableVectorChangedEventHandler@Interop@Xaml@UI@Windows@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_4357af8b0110772f24a4fa833a39f8c2_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@UIBindableVectorChangedEventHandler@Interop@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z @ 0x1803CAE48 (--$InvokeDelegates@V_lambda_4357af8b0110772f24a4fa833a39f8c2_@@UIBindableVectorChangedEventHandl.c)
 *     ?remove_PropertyChanged@CObservableItem@@UEAAJUEventRegistrationToken@@@Z @ 0x1803D6800 (-remove_PropertyChanged@CObservableItem@@UEAAJUEventRegistrationToken@@@Z.c)
 *     ?remove_PropertyChanged@CObservableItemCollection@@UEAAJUEventRegistrationToken@@@Z @ 0x1803D6820 (-remove_PropertyChanged@CObservableItemCollection@@UEAAJUEventRegistrationToken@@@Z.c)
 *     ?remove_VectorChanged@CObservableItemCollection@@UEAAJUEventRegistrationToken@@@Z @ 0x1803D6840 (-remove_VectorChanged@CObservableItemCollection@@UEAAJUEventRegistrationToken@@@Z.c)
 *     ?remove_CanExecuteChanged@CItemCommandBase@@UEAAJUEventRegistrationToken@@@Z @ 0x180495DB0 (-remove_CanExecuteChanged@CItemCommandBase@@UEAAJUEventRegistrationToken@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800C4710 (-Release@-$RuntimeClass@U-$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Mic.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x18021F4A8 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ??$MakeAndInitialize@VEventTargetArray@Details@WRL@Microsoft@@V1234@_K@Details@WRL@Microsoft@@YAJPEAPEAVEventTargetArray@012@$$QEA_K@Z @ 0x1803CBC7C (--$MakeAndInitialize@VEventTargetArray@Details@WRL@Microsoft@@V1234@_K@Details@WRL@Microsoft@@YA.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x1803CD4D4 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ?AddTail@EventTargetArray@Details@WRL@Microsoft@@QEAAXPEAUIUnknown@@PEAX@Z @ 0x1803CDE24 (-AddTail@EventTargetArray@Details@WRL@Microsoft@@QEAAXPEAUIUnknown@@PEAX@Z.c)
 */

__int64 __fastcall Microsoft::WRL::EventSource<Windows::Foundation::IEventHandler<IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
        char *a1,
        struct IUnknown *a2)
{
  volatile signed __int32 *v3; // rbx
  __int64 v4; // rcx
  int v5; // edi
  char v6; // r15
  __int64 v7; // r14
  RTL_SRWLOCK *v8; // r14
  struct IUnknown **v9; // rdi
  CSafeServiceSite **v10; // r12
  PSRWLOCK v12[2]; // [rsp+20h] [rbp-10h] BYREF
  Microsoft::WRL::Details::EventTargetArray *v13; // [rsp+70h] [rbp+40h] BYREF
  struct IUnknown *v14; // [rsp+78h] [rbp+48h]
  volatile signed __int32 *v15; // [rsp+80h] [rbp+50h] BYREF
  PSRWLOCK SRWLock; // [rsp+88h] [rbp+58h] BYREF

  v14 = a2;
  v3 = 0LL;
  v15 = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive((__int64)(a1 + 16), (__int64)&SRWLock);
  v4 = *(_QWORD *)a1;
  if ( !*(_QWORD *)a1 )
  {
    v5 = 0;
LABEL_9:
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
    return (unsigned int)v5;
  }
  v6 = 0;
  v7 = *(_QWORD *)(v4 + 24) - *(_QWORD *)(v4 + 16);
  v13 = 0LL;
  v8 = (RTL_SRWLOCK *)((v7 >> 3) - 1);
  v12[0] = v8;
  if ( v8 )
  {
    v5 = Microsoft::WRL::Details::MakeAndInitialize<Microsoft::WRL::Details::EventTargetArray,Microsoft::WRL::Details::EventTargetArray,unsigned __int64>(
           (volatile signed __int32 **)&v13,
           (unsigned __int64 *)v12);
    if ( v5 < 0 )
    {
      if ( v13 )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((volatile signed __int32 *)v13);
      goto LABEL_9;
    }
    v9 = *(struct IUnknown ***)(*(_QWORD *)a1 + 16LL);
    v10 = *(CSafeServiceSite ***)(*(_QWORD *)a1 + 32LL);
    if ( v9 == *(struct IUnknown ***)(*(_QWORD *)a1 + 24LL) )
      goto LABEL_22;
    do
    {
      if ( v6 || v14 != *v9 )
      {
        if ( !v8 )
          break;
        Microsoft::WRL::Details::EventTargetArray::AddTail((CSafeServiceSite ***)v13, *v9, *v10++);
        v8 = (RTL_SRWLOCK *)((char *)v8 - 1);
      }
      else
      {
        v6 = 1;
      }
      ++v9;
    }
    while ( v9 != *(struct IUnknown ***)(*(_QWORD *)a1 + 24LL) );
    if ( !v6 )
      goto LABEL_22;
    goto LABEL_19;
  }
  if ( **(struct IUnknown ***)(v4 + 16) == v14 )
  {
LABEL_19:
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive((__int64)(a1 + 8), (__int64)v12);
    Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(&v15, a1);
    Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(
      (volatile signed __int32 **)a1,
      (char *)&v13);
    if ( v12[0] )
      ReleaseSRWLockExclusive(v12[0]);
    v3 = v15;
LABEL_22:
    if ( v13 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((volatile signed __int32 *)v13);
  }
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  v5 = 0;
  if ( v3 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v3);
  return (unsigned int)v5;
}
