/*
 * XREFs of Microsoft::WRL::InvokeTraits_2_::InvokeDelegates__lambda_7d427c585cce24305dd1d8e89acbe660__Windows::Foundation::IEventHandler_IInspectable_____ptr64___ @ 0x180017EE8
 * Callers:
 *     _lambda_6a44a64674190f56c0f85edd0cec3fde_::operator() @ 0x18001400C (_lambda_6a44a64674190f56c0f85edd0cec3fde_--operator().c)
 * Callees:
 *     ?Remove@?$EventSource@U?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@WRL@Microsoft@@QEAAJUEventRegistrationToken@@@Z @ 0x18001F1D4 (-Remove@-$EventSource@U-$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@U-$InvokeModeOptio.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18008B080 (-Release@-$RuntimeClass@U-$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Mic.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@PEAVEventTargetArray@Details@12@@Z @ 0x18008B22C (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@PEAVEventTarget.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::InvokeTraits_2_::InvokeDelegates__lambda_7d427c585cce24305dd1d8e89acbe660__Windows::Foundation::IEventHandler_IInspectable_____ptr64___(
        Microsoft::WRL::EventSource<Windows::Foundation::IEventHandler<IInspectable *>,Microsoft::WRL::InvokeModeOptions<2> >::InvokeAll::__l2::<lambda_7d427c585cce24305dd1d8e89acbe660> *invokeOne,
        Microsoft::WRL::Details::EventTargetArray *targetArray,
        Microsoft::WRL::EventSource<Windows::Foundation::IEventHandler<IInspectable *>,Microsoft::WRL::InvokeModeOptions<2> > *pEvent)
{
  Microsoft::WRL::Details::EventTargetArray *ptr; // rsi
  Microsoft::WRL::ComPtr<IUnknown> *i; // rbx
  int v7; // eax
  int v8; // edi
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray> targets; // [rsp+68h] [rbp+20h] BYREF

  targets.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(&targets, targetArray);
  ptr = targets.ptr_;
  for ( i = targets.ptr_->begin_; i != ptr->end_; ++i )
  {
    v7 = i->ptr_->__vftable[1].QueryInterface(
           i->ptr_,
           *(const _GUID **)&invokeOne->arg0,
           (void **)&invokeOne->arg1->__vftable);
    v8 = v7;
    if ( v7 < 0 )
    {
      RoTransformError((unsigned int)v7, 0LL, 0LL);
      if ( v8 == -2147417848 || v8 == -2147023174 || v8 == -1996357631 )
        Microsoft::WRL::EventSource<Windows::Foundation::IEventHandler<IInspectable *>,Microsoft::WRL::InvokeModeOptions<2>>::Remove(
          pEvent,
          (EventRegistrationToken)i->ptr_);
    }
  }
  targets.ptr_ = 0LL;
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(ptr);
  return 0LL;
}
