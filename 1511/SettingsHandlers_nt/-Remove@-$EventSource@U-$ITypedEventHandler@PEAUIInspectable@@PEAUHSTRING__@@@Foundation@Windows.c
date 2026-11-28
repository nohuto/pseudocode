/*
 * XREFs of ?Remove@?$EventSource@U?$ITypedEventHandler@PEAUIInspectable@@PEAUHSTRING__@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJUEventRegistrationToken@@@Z @ 0x1800255E0
 * Callers:
 *     ??$InvokeDelegates@V_lambda_2c91a1e93509971ef437e83e1c4755e2_@@U?$ITypedEventHandler@PEAUIInspectable@@PEAUHSTRING__@@@Foundation@Windows@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_2c91a1e93509971ef437e83e1c4755e2_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@U?$ITypedEventHandler@PEAUIInspectable@@PEAUHSTRING__@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z @ 0x1800064C0 (--$InvokeDelegates@V_lambda_2c91a1e93509971ef437e83e1c4755e2_@@U-$ITypedEventHandler@PEAUIInspec.c)
 *     ?remove_SettingChanged@CSettingBase@DataModel@SystemSettings@@UEAAJUEventRegistrationToken@@@Z @ 0x180027E10 (-remove_SettingChanged@CSettingBase@DataModel@SystemSettings@@UEAAJUEventRegistrationToken@@@Z.c)
 *     ??$InvokeDelegates@V_lambda_8eb7b65dc96291e2af8e6fc9932720a4_@@U?$VectorChangedEventHandler@PEAUIInspectable@@@Collections@Foundation@Windows@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_8eb7b65dc96291e2af8e6fc9932720a4_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@U?$VectorChangedEventHandler@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z @ 0x18002881C (--$InvokeDelegates@V_lambda_8eb7b65dc96291e2af8e6fc9932720a4_@@U-$VectorChangedEventHandler@PEAU.c)
 *     ?remove_VectorChanged@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJUEventRegistrationToken@@@Z @ 0x18002FC60 (-remove_VectorChanged@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPred.c)
 * Callees:
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x180005BD0 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180005C10 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?AddTail@EventTargetArray@Details@WRL@Microsoft@@QEAAXPEAUIUnknown@@PEAX@Z @ 0x180006640 (-AddTail@EventTargetArray@Details@WRL@Microsoft@@QEAAXPEAUIUnknown@@PEAX@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180009870 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18001A730 (-Release@-$RuntimeClass@U-$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Mic.c)
 *     ??$MakeAndInitialize@VEventTargetArray@Details@WRL@Microsoft@@V1234@AEA_K@Details@WRL@Microsoft@@YAJPEAPEAVEventTargetArray@012@AEA_K@Z @ 0x18001EDAC (--$MakeAndInitialize@VEventTargetArray@Details@WRL@Microsoft@@V1234@AEA_K@Details@WRL@Microsoft@.c)
 */

__int64 __fastcall Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<IInspectable *,HSTRING__ *>,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
        RTL_SRWLOCK *a1,
        struct IUnknown *a2)
{
  volatile signed __int32 *v3; // rdi
  _QWORD *Ptr; // rcx
  int v5; // ebx
  char v6; // r12
  __int64 v7; // r14
  RTL_SRWLOCK *v8; // r14
  Microsoft::WRL::Details::EventTargetArray *v9; // rbx
  struct IUnknown **v10; // r15
  void **v11; // r13
  RTL_SRWLOCK *v13[3]; // [rsp+20h] [rbp-18h] BYREF
  Microsoft::WRL::Details::EventTargetArray *v14; // [rsp+80h] [rbp+48h] BYREF
  struct IUnknown *v15; // [rsp+88h] [rbp+50h]
  volatile signed __int32 *v16; // [rsp+90h] [rbp+58h] BYREF
  RTL_SRWLOCK *v17; // [rsp+98h] [rbp+60h] BYREF

  v15 = a2;
  v3 = 0LL;
  v16 = 0LL;
  wil::srwlock::lock_exclusive(a1 + 2, &v17);
  Ptr = a1->Ptr;
  if ( !a1->Ptr )
  {
    v5 = 0;
LABEL_9:
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v17);
    return (unsigned int)v5;
  }
  v6 = 0;
  v7 = Ptr[3] - Ptr[2];
  v14 = 0LL;
  v8 = (RTL_SRWLOCK *)((v7 >> 3) - 1);
  v13[0] = v8;
  if ( v8 )
  {
    v5 = Microsoft::WRL::Details::MakeAndInitialize<Microsoft::WRL::Details::EventTargetArray,Microsoft::WRL::Details::EventTargetArray,unsigned __int64 &>(
           (volatile signed __int32 **)&v14,
           (unsigned __int64 *)v13);
    if ( v5 < 0 )
    {
      if ( v14 )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((volatile signed __int32 *)v14);
      goto LABEL_9;
    }
    v9 = v14;
    v10 = (struct IUnknown **)*((_QWORD *)a1->Ptr + 2);
    v11 = (void **)*((_QWORD *)a1->Ptr + 4);
    if ( v10 == *((struct IUnknown ***)a1->Ptr + 3) )
      goto LABEL_19;
    do
    {
      if ( v6 || v15 != *v10 )
      {
        if ( !v8 )
          break;
        Microsoft::WRL::Details::EventTargetArray::AddTail(v9, *v10, *v11++);
        v8 = (RTL_SRWLOCK *)((char *)v8 - 1);
      }
      else
      {
        v6 = 1;
      }
      ++v10;
    }
    while ( v10 != *((struct IUnknown ***)a1->Ptr + 3) );
    if ( !v6 )
      goto LABEL_19;
    goto LABEL_18;
  }
  if ( *(struct IUnknown **)Ptr[2] == v15 )
  {
LABEL_18:
    wil::srwlock::lock_exclusive(a1 + 1, v13);
    Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=((__int64 *)&v16, (char *)a1);
    Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=((__int64 *)a1, (char *)&v14);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v13);
    v3 = v16;
    v9 = v14;
LABEL_19:
    if ( v9 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((volatile signed __int32 *)v9);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v17);
  v5 = 0;
  if ( v3 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v3);
  return (unsigned int)v5;
}
