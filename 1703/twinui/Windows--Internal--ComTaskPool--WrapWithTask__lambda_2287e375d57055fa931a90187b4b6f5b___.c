/*
 * XREFs of Windows::Internal::ComTaskPool::WrapWithTask__lambda_2287e375d57055fa931a90187b4b6f5b___ @ 0x18030F3F0
 * Callers:
 *     ?_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@@Z @ 0x18005C558 (-_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2287e375d57055fa931a90187b4b6f5b_____lambda_2287e375d57055fa931a90187b4b6f5b___ @ 0x18030F170 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_2287e375d5705.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *__fastcall Windows::Internal::ComTaskPool::WrapWithTask__lambda_2287e375d57055fa931a90187b4b6f5b___(
        Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *result,
        CImmersiveMonitorManager::_HandleDisplayChangeNotificationInternal::__l11::<lambda_2287e375d57055fa931a90187b4b6f5b> *lambda)
{
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_2287e375d57055fa931a90187b4b6f5b> > > *v3; // rax
  Windows::Internal::IComPoolTask *ptr; // rdx
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_2287e375d57055fa931a90187b4b6f5b> > *v5; // rcx
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_2287e375d57055fa931a90187b4b6f5b> > > resulta; // [rsp+30h] [rbp+8h] BYREF

  v3 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2287e375d57055fa931a90187b4b6f5b_____lambda_2287e375d57055fa931a90187b4b6f5b___(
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
