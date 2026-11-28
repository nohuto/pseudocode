/*
 * XREFs of ?Remove@?$EventSource@U?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJUEventRegistrationToken@@@Z @ 0x180366518
 * Callers:
 *     Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_1de87c05fd8f9e342f5b9b896ac34622__Windows::UI::Xaml::Data::IPropertyChangedEventHandler_ @ 0x1803607D4 (Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_1de87c05fd8f9e342f5b9b896ac34622__Wind.c)
 *     Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_a7bf817b9f933d24c72485262bac1b40__Windows::UI::Xaml::Interop::IBindableVectorChangedEventHandler_ @ 0x180360924 (Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_a7bf817b9f933d24c72485262bac1b40__Wind.c)
 *     ?remove_PropertyChanged@CObservableItem@@UEAAJUEventRegistrationToken@@@Z @ 0x18036A530 (-remove_PropertyChanged@CObservableItem@@UEAAJUEventRegistrationToken@@@Z.c)
 *     ?remove_PropertyChanged@CObservableItemCollection@@UEAAJUEventRegistrationToken@@@Z @ 0x18036A540 (-remove_PropertyChanged@CObservableItemCollection@@UEAAJUEventRegistrationToken@@@Z.c)
 *     ?remove_VectorChanged@CObservableItemCollection@@UEAAJUEventRegistrationToken@@@Z @ 0x18036A550 (-remove_VectorChanged@CObservableItemCollection@@UEAAJUEventRegistrationToken@@@Z.c)
 *     ?remove_CanExecuteChanged@CItemCommandBase@@UEAAJUEventRegistrationToken@@@Z @ 0x180412EE0 (-remove_CanExecuteChanged@CItemCommandBase@@UEAAJUEventRegistrationToken@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180090720 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ??$MakeAndInitialize@VEventTargetArray@Details@WRL@Microsoft@@V1234@_K@Details@WRL@Microsoft@@YAJPEAPEAVEventTargetArray@012@$$QEA_K@Z @ 0x1803613C4 (--$MakeAndInitialize@VEventTargetArray@Details@WRL@Microsoft@@V1234@_K@Details@WRL@Microsoft@@YA.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x180362748 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ?AddTail@EventTargetArray@Details@WRL@Microsoft@@QEAAXPEAUIUnknown@@PEAX@Z @ 0x180362F50 (-AddTail@EventTargetArray@Details@WRL@Microsoft@@QEAAXPEAUIUnknown@@PEAX@Z.c)
 */

__int64 __fastcall Microsoft::WRL::EventSource<Windows::Foundation::IEventHandler<IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
        RTL_SRWLOCK *a1,
        struct IUnknown *a2)
{
  RTL_SRWLOCK *v2; // r14
  volatile signed __int32 *v4; // rbx
  RTL_SRWLOCK v6; // r12
  int v7; // esi
  struct IUnknown **v8; // rax
  bool v9; // r13
  __int64 v10; // r12
  __int64 v11; // r12
  struct IUnknown **v12; // rsi
  __int64 *v13; // r14
  Microsoft::WRL::Details::EventTargetArray *v15; // [rsp+60h] [rbp+40h] BYREF
  volatile signed __int32 *v16; // [rsp+70h] [rbp+50h] BYREF
  __int64 v17; // [rsp+78h] [rbp+58h] BYREF

  v2 = a1 + 2;
  v4 = 0LL;
  v16 = 0LL;
  AcquireSRWLockExclusive(a1 + 2);
  v6.Ptr = a1->Ptr;
  if ( !a1->Ptr )
  {
    v7 = 0;
LABEL_8:
    if ( v2 )
      ReleaseSRWLockExclusive(v2);
    return (unsigned int)v7;
  }
  v8 = (struct IUnknown **)*((_QWORD *)v6.Ptr + 2);
  v9 = 0;
  v10 = *((_QWORD *)v6.Ptr + 3);
  v15 = 0LL;
  v11 = ((v10 - (__int64)v8) >> 3) - 1;
  v17 = v11;
  if ( !v11 )
  {
    v9 = *v8 == a2;
LABEL_19:
    if ( v9 )
    {
      AcquireSRWLockExclusive(a1 + 1);
      Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(&v16, (char *)a1);
      Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(
        (volatile signed __int32 **)a1,
        (char *)&v15);
      if ( a1 != (RTL_SRWLOCK *)-8LL )
        ReleaseSRWLockExclusive(a1 + 1);
      v4 = v16;
    }
    goto LABEL_23;
  }
  v7 = Microsoft::WRL::Details::MakeAndInitialize<Microsoft::WRL::Details::EventTargetArray,Microsoft::WRL::Details::EventTargetArray,unsigned __int64>(
         (volatile signed __int32 **)&v15,
         (unsigned __int64 *)&v17);
  if ( v7 < 0 )
  {
    if ( v15 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release((volatile signed __int32 *)v15);
    goto LABEL_8;
  }
  v12 = (struct IUnknown **)*((_QWORD *)a1->Ptr + 2);
  if ( v12 != *((struct IUnknown ***)a1->Ptr + 3) )
  {
    v13 = (__int64 *)*((_QWORD *)a1->Ptr + 4);
    do
    {
      if ( v9 || a2 != *v12 )
      {
        if ( !v11 )
          break;
        Microsoft::WRL::Details::EventTargetArray::AddTail((__int64 **)v15, *v12, *v13++);
        --v11;
      }
      else
      {
        v9 = 1;
      }
      ++v12;
    }
    while ( v12 != *((struct IUnknown ***)a1->Ptr + 3) );
    v2 = a1 + 2;
    goto LABEL_19;
  }
LABEL_23:
  if ( v15 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release((volatile signed __int32 *)v15);
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
  v7 = 0;
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v4);
  return (unsigned int)v7;
}
