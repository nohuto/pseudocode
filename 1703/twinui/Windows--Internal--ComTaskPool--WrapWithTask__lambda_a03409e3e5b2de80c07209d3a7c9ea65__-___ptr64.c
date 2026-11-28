/*
 * XREFs of Windows::Internal::ComTaskPool::WrapWithTask__lambda_a03409e3e5b2de80c07209d3a7c9ea65__&___ptr64_ @ 0x180484488
 * Callers:
 *     ?RuntimeClassInitialize@VirtualDesktopAnimationSyncNotificationInstance@@QEAAJPEAUIVirtualDesktop@@0PEAUIObjectArray@@K@Z @ 0x18048495C (-RuntimeClassInitialize@VirtualDesktopAnimationSyncNotificationInstance@@QEAAJPEAUIVirtualDeskto.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a03409e3e5b2de80c07209d3a7c9ea65__&___ptr64___lambda_a03409e3e5b2de80c07209d3a7c9ea65__&___ptr64_ @ 0x1804842D8 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_a03409e3e5b2d.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *__fastcall Windows::Internal::ComTaskPool::WrapWithTask__lambda_a03409e3e5b2de80c07209d3a7c9ea65______ptr64_(
        Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *result,
        VirtualDesktopAnimationSyncNotificationInstance::RuntimeClassInitialize::__l2::<lambda_a03409e3e5b2de80c07209d3a7c9ea65> *lambda)
{
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_a03409e3e5b2de80c07209d3a7c9ea65> &> > *v3; // rax
  Windows::Internal::IComPoolTask *ptr; // rdx
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_a03409e3e5b2de80c07209d3a7c9ea65> &> *v5; // rcx
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_a03409e3e5b2de80c07209d3a7c9ea65> &> > resulta; // [rsp+30h] [rbp+8h] BYREF

  v3 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a03409e3e5b2de80c07209d3a7c9ea65______ptr64___lambda_a03409e3e5b2de80c07209d3a7c9ea65______ptr64_(
         &resulta,
         lambda);
  ptr = v3->ptr_;
  v3->ptr_ = 0LL;
  v5 = resulta.ptr_;
  result->ptr_ = ptr;
  if ( v5 )
  {
    resulta.ptr_ = 0LL;
    v5->Release(v5);
  }
  return result;
}
