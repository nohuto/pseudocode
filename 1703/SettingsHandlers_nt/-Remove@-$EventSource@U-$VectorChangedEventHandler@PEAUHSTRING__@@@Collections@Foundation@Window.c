/*
 * XREFs of ?Remove@?$EventSource@U?$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJUEventRegistrationToken@@@Z @ 0x1801E4708
 * Callers:
 *     Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_fdf03ba5f5a8b3fc314dcebdf95ccaa0__Windows::Foundation::ITypedEventHandler_IInspectable_____ptr64_HSTRING_______ptr64___ @ 0x180058668 (Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_fdf03ba5f5a8b3fc314dcebdf95ccaa0__Wind.c)
 *     ?remove_SettingChanged@CSettingBase@DataModel@SystemSettings@@UEAAJUEventRegistrationToken@@@Z @ 0x180070260 (-remove_SettingChanged@CSettingBase@DataModel@SystemSettings@@UEAAJUEventRegistrationToken@@@Z.c)
 *     Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_a9ef074b49f496a12ebf4eb2e7d22de3__Windows::Foundation::Collections::VectorChangedEventHandler_HSTRING_______ptr64___ @ 0x1801E0C78 (Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_a9ef074b49f496a12ebf4eb2e7d22de3__Wind.c)
 *     ?remove_VectorChanged@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJUEventRegistrationToken@@@Z @ 0x1801E5E30 (-remove_VectorChanged@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPred.c)
 * Callees:
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x180010C80 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x180010CF0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?AddTail@EventTargetArray@Details@WRL@Microsoft@@QEAAXPEAUIUnknown@@PEAX@Z @ 0x180010D18 (-AddTail@EventTargetArray@Details@WRL@Microsoft@@QEAAXPEAUIUnknown@@PEAX@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180017308 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180051B50 (-Release@-$RuntimeClass@U-$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Mic.c)
 *     ??$MakeAndInitialize@VEventTargetArray@Details@WRL@Microsoft@@V1234@AEA_K@Details@WRL@Microsoft@@YAJPEAPEAVEventTargetArray@012@AEA_K@Z @ 0x1800592DC (--$MakeAndInitialize@VEventTargetArray@Details@WRL@Microsoft@@V1234@AEA_K@Details@WRL@Microsoft@.c)
 */

__int64 __fastcall Microsoft::WRL::EventSource<Windows::Foundation::Collections::VectorChangedEventHandler<HSTRING__ *>,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
        RTL_SRWLOCK *a1,
        struct IUnknown *a2)
{
  __int64 v4; // rdi
  RTL_SRWLOCK v5; // rax
  int v6; // ebx
  Microsoft::WRL::Details::EventTargetArray *v7; // rbx
  bool v8; // r13
  RTL_SRWLOCK *v9; // r12
  struct IUnknown **v10; // r15
  void **v11; // rdi
  RTL_SRWLOCK *v13[2]; // [rsp+20h] [rbp-10h] BYREF
  Microsoft::WRL::Details::EventTargetArray *v14; // [rsp+70h] [rbp+40h] BYREF
  __int64 v15; // [rsp+80h] [rbp+50h] BYREF
  RTL_SRWLOCK *v16; // [rsp+88h] [rbp+58h] BYREF

  v4 = 0LL;
  v15 = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(a1 + 2, &v16);
  v5.Ptr = a1->Ptr;
  if ( !a1->Ptr )
  {
    v6 = 0;
LABEL_8:
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v16);
    return (unsigned int)v6;
  }
  v7 = 0LL;
  v8 = 0;
  v9 = (RTL_SRWLOCK *)(((__int64)(*((_QWORD *)v5.Ptr + 3) - *((_QWORD *)v5.Ptr + 2)) >> 3) - 1);
  v14 = 0LL;
  v13[0] = v9;
  if ( !v9 )
  {
    v8 = **((_QWORD **)v5.Ptr + 2) == (_QWORD)a2;
LABEL_18:
    if ( v8 )
    {
      Microsoft::WRL::Wrappers::SRWLock::LockExclusive(a1 + 1, v13);
      Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(&v15, (char *)a1);
      Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=((__int64 *)a1, (char *)&v14);
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v13);
      v4 = v15;
      v7 = v14;
    }
    goto LABEL_20;
  }
  v6 = Microsoft::WRL::Details::MakeAndInitialize<Microsoft::WRL::Details::EventTargetArray,Microsoft::WRL::Details::EventTargetArray,unsigned __int64 &>(
         &v14,
         (unsigned __int64 *)v13);
  if ( v6 < 0 )
  {
    if ( v14 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((__int64)v14);
    goto LABEL_8;
  }
  v7 = v14;
  v10 = (struct IUnknown **)*((_QWORD *)a1->Ptr + 2);
  if ( v10 != *((struct IUnknown ***)a1->Ptr + 3) )
  {
    v11 = (void **)*((_QWORD *)a1->Ptr + 4);
    do
    {
      if ( v8 || a2 != *v10 )
      {
        if ( !v9 )
          break;
        Microsoft::WRL::Details::EventTargetArray::AddTail(v7, *v10, *v11++);
        v9 = (RTL_SRWLOCK *)((char *)v9 - 1);
      }
      else
      {
        v8 = 1;
      }
      ++v10;
    }
    while ( v10 != *((struct IUnknown ***)a1->Ptr + 3) );
    v4 = v15;
    goto LABEL_18;
  }
LABEL_20:
  if ( v7 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((__int64)v7);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v16);
  v6 = 0;
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v4);
  return (unsigned int)v6;
}
