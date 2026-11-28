/*
 * XREFs of Windows::Internal::ComTaskPool::WrapWithTask__lambda_780f29b8d7369380de5c7a3be4b56d6e___ @ 0x1803115A0
 * Callers:
 *     ?MonitorAdded@CImmersiveMonitorNotificationServiceProxy@@EEAAJPEAUIImmersiveMonitor@@@Z @ 0x180311B60 (-MonitorAdded@CImmersiveMonitorNotificationServiceProxy@@EEAAJPEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_780f29b8d7369380de5c7a3be4b56d6e_____lambda_780f29b8d7369380de5c7a3be4b56d6e___ @ 0x1803114FC (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_780f29b8d7369.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *__fastcall Windows::Internal::ComTaskPool::WrapWithTask__lambda_780f29b8d7369380de5c7a3be4b56d6e___(
        Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *result,
        CImmersiveMonitorNotificationServiceProxy::MonitorAdded::__l5::<lambda_780f29b8d7369380de5c7a3be4b56d6e> *lambda)
{
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_780f29b8d7369380de5c7a3be4b56d6e> > > *v3; // rax
  Windows::Internal::IComPoolTask *ptr; // rdx
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_780f29b8d7369380de5c7a3be4b56d6e> > *v5; // rcx
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_780f29b8d7369380de5c7a3be4b56d6e> > > resulta; // [rsp+30h] [rbp+8h] BYREF

  v3 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_780f29b8d7369380de5c7a3be4b56d6e_____lambda_780f29b8d7369380de5c7a3be4b56d6e___(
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
