/*
 * XREFs of ?Remove@?$EventSource@U?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJUEventRegistrationToken@@@Z @ 0x1803F74EC
 * Callers:
 *     ??$InvokeDelegates@V_lambda_9a4a0b3d9ecee864fe9d375582018be0_@@UIPropertyChangedEventHandler@Data@Xaml@UI@Windows@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_9a4a0b3d9ecee864fe9d375582018be0_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@UIPropertyChangedEventHandler@Data@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z @ 0x1803F0804 (--$InvokeDelegates@V_lambda_9a4a0b3d9ecee864fe9d375582018be0_@@UIPropertyChangedEventHandler@Dat.c)
 *     ??$InvokeDelegates@V_lambda_fdf3a51bcd1d388b2fb684eb4d78836c_@@UIBindableVectorChangedEventHandler@Interop@Xaml@UI@Windows@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_fdf3a51bcd1d388b2fb684eb4d78836c_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@UIBindableVectorChangedEventHandler@Interop@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z @ 0x1803F0940 (--$InvokeDelegates@V_lambda_fdf3a51bcd1d388b2fb684eb4d78836c_@@UIBindableVectorChangedEventHandl.c)
 *     ?remove_PropertyChanged@CObservableItem@@UEAAJUEventRegistrationToken@@@Z @ 0x1803FB880 (-remove_PropertyChanged@CObservableItem@@UEAAJUEventRegistrationToken@@@Z.c)
 *     ?remove_PropertyChanged@CObservableItemCollection@@UEAAJUEventRegistrationToken@@@Z @ 0x1803FB8A0 (-remove_PropertyChanged@CObservableItemCollection@@UEAAJUEventRegistrationToken@@@Z.c)
 *     ?remove_VectorChanged@CObservableItemCollection@@UEAAJUEventRegistrationToken@@@Z @ 0x1803FB8C0 (-remove_VectorChanged@CObservableItemCollection@@UEAAJUEventRegistrationToken@@@Z.c)
 *     ?remove_CanExecuteChanged@CItemCommandBase@@UEAAJUEventRegistrationToken@@@Z @ 0x18049EDB0 (-remove_CanExecuteChanged@CItemCommandBase@@UEAAJUEventRegistrationToken@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18011D4E0 (-Release@-$RuntimeClass@U-$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Mic.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1801957B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ??$MakeAndInitialize@VEventTargetArray@Details@WRL@Microsoft@@V1234@_K@Details@WRL@Microsoft@@YAJPEAPEAVEventTargetArray@012@$$QEA_K@Z @ 0x1803F14A8 (--$MakeAndInitialize@VEventTargetArray@Details@WRL@Microsoft@@V1234@_K@Details@WRL@Microsoft@@YA.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x1803F29FC (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ?AddTail@EventTargetArray@Details@WRL@Microsoft@@QEAAXPEAUIUnknown@@PEAX@Z @ 0x1803F3390 (-AddTail@EventTargetArray@Details@WRL@Microsoft@@QEAAXPEAUIUnknown@@PEAX@Z.c)
 */

__int64 __fastcall Microsoft::WRL::EventSource<Windows::Foundation::IEventHandler<IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
        volatile int *a1,
        struct IUnknown *a2)
{
  __int64 v3; // rbx
  volatile int *v4; // rdx
  __int64 v5; // rcx
  int v6; // edi
  char v7; // r15
  __int64 v8; // r14
  RTL_SRWLOCK *v9; // r14
  struct IUnknown **v10; // rdi
  CSafeServiceSite **v11; // r12
  PSRWLOCK v13[2]; // [rsp+20h] [rbp-10h] BYREF
  Microsoft::WRL::Details::EventTargetArray *v14; // [rsp+70h] [rbp+40h] BYREF
  struct IUnknown *v15; // [rsp+78h] [rbp+48h]
  __int64 v16; // [rsp+80h] [rbp+50h] BYREF
  PSRWLOCK SRWLock; // [rsp+88h] [rbp+58h] BYREF

  v15 = a2;
  v3 = 0LL;
  v16 = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive((__int64)(a1 + 4), (__int64)&SRWLock);
  v5 = *(_QWORD *)a1;
  if ( !*(_QWORD *)a1 )
  {
    v6 = 0;
LABEL_9:
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
    return (unsigned int)v6;
  }
  v7 = 0;
  v8 = *(_QWORD *)(v5 + 24) - *(_QWORD *)(v5 + 16);
  v14 = 0LL;
  v9 = (RTL_SRWLOCK *)((v8 >> 3) - 1);
  v13[0] = v9;
  if ( v9 )
  {
    v6 = Microsoft::WRL::Details::MakeAndInitialize<Microsoft::WRL::Details::EventTargetArray,Microsoft::WRL::Details::EventTargetArray,unsigned __int64>(
           &v14,
           (unsigned __int64 *)v13);
    if ( v6 < 0 )
    {
      if ( v14 )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
          (__int64)v14,
          v4);
      goto LABEL_9;
    }
    v10 = *(struct IUnknown ***)(*(_QWORD *)a1 + 16LL);
    v11 = *(CSafeServiceSite ***)(*(_QWORD *)a1 + 32LL);
    if ( v10 == *(struct IUnknown ***)(*(_QWORD *)a1 + 24LL) )
      goto LABEL_22;
    do
    {
      if ( v7 || v15 != *v10 )
      {
        if ( !v9 )
          break;
        Microsoft::WRL::Details::EventTargetArray::AddTail((CSafeServiceSite ***)v14, *v10, *v11++);
        v9 = (RTL_SRWLOCK *)((char *)v9 - 1);
      }
      else
      {
        v7 = 1;
      }
      ++v10;
    }
    while ( v10 != *(struct IUnknown ***)(*(_QWORD *)a1 + 24LL) );
    if ( !v7 )
      goto LABEL_22;
    goto LABEL_19;
  }
  if ( **(struct IUnknown ***)(v5 + 16) == v15 )
  {
LABEL_19:
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive((__int64)(a1 + 2), (__int64)v13);
    Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(&v16, a1);
    Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=((__int64 *)a1, (volatile int *)&v14);
    if ( v13[0] )
      ReleaseSRWLockExclusive(v13[0]);
    v3 = v16;
LABEL_22:
    if ( v14 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        (__int64)v14,
        v4);
  }
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  v6 = 0;
  if ( v3 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v3,
      v4);
  return (unsigned int)v6;
}
