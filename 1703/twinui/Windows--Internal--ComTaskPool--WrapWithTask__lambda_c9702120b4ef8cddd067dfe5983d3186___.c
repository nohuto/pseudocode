/*
 * XREFs of Windows::Internal::ComTaskPool::WrapWithTask__lambda_c9702120b4ef8cddd067dfe5983d3186___ @ 0x18047D848
 * Callers:
 *     ??$_QueueNotification@UIVirtualDesktop@@@CVirtualDesktopNotifications@@AEAAJP8IVirtualDesktopNotification@@EAAJPEAUIVirtualDesktop@@@ZV?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@@Z @ 0x18047D95C (--$_QueueNotification@UIVirtualDesktop@@@CVirtualDesktopNotifications@@AEAAJP8IVirtualDesktopNot.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c9702120b4ef8cddd067dfe5983d3186_____lambda_c9702120b4ef8cddd067dfe5983d3186___ @ 0x18047D788 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_c9702120b4ef8.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *__fastcall Windows::Internal::ComTaskPool::WrapWithTask__lambda_c9702120b4ef8cddd067dfe5983d3186___(
        Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *result,
        CVirtualDesktopNotifications::_QueueNotification::__l11::<lambda_c9702120b4ef8cddd067dfe5983d3186> *lambda)
{
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_c9702120b4ef8cddd067dfe5983d3186> > > *v3; // rax
  Windows::Internal::IComPoolTask *ptr; // rdx
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_c9702120b4ef8cddd067dfe5983d3186> > *v5; // rcx
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_c9702120b4ef8cddd067dfe5983d3186> > > resulta; // [rsp+30h] [rbp+8h] BYREF

  v3 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c9702120b4ef8cddd067dfe5983d3186_____lambda_c9702120b4ef8cddd067dfe5983d3186___(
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
