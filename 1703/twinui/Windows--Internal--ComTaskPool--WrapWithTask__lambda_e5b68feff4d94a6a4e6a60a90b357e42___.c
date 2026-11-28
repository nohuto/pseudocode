/*
 * XREFs of Windows::Internal::ComTaskPool::WrapWithTask__lambda_e5b68feff4d94a6a4e6a60a90b357e42___ @ 0x18047D88C
 * Callers:
 *     ??$_QueueNotification@UIVirtualDesktop@@U1@@CVirtualDesktopNotifications@@AEAAJP8IVirtualDesktopNotification@@EAAJPEAUIVirtualDesktop@@0@ZV?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@2@Z @ 0x18047DAB0 (--$_QueueNotification@UIVirtualDesktop@@U1@@CVirtualDesktopNotifications@@AEAAJP8IVirtualDesktop.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e5b68feff4d94a6a4e6a60a90b357e42_____lambda_e5b68feff4d94a6a4e6a60a90b357e42___ @ 0x18047D7E8 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_e5b68feff4d94.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *__fastcall Windows::Internal::ComTaskPool::WrapWithTask__lambda_e5b68feff4d94a6a4e6a60a90b357e42___(
        Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *result,
        CVirtualDesktopNotifications::_QueueNotification::__l11::<lambda_e5b68feff4d94a6a4e6a60a90b357e42> *lambda)
{
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_e5b68feff4d94a6a4e6a60a90b357e42> > > *v3; // rax
  Windows::Internal::IComPoolTask *ptr; // rdx
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_e5b68feff4d94a6a4e6a60a90b357e42> > *v5; // rcx
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_e5b68feff4d94a6a4e6a60a90b357e42> > > resulta; // [rsp+30h] [rbp+8h] BYREF

  v3 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e5b68feff4d94a6a4e6a60a90b357e42_____lambda_e5b68feff4d94a6a4e6a60a90b357e42___(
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
