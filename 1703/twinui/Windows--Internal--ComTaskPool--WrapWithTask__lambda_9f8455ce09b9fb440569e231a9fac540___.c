/*
 * XREFs of Windows::Internal::ComTaskPool::WrapWithTask__lambda_9f8455ce09b9fb440569e231a9fac540___ @ 0x180373180
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_9f8455ce09b9fb440569e231a9fac540___ @ 0x180373120 (Windows--Internal--ComTaskPool--QueueTask__lambda_9f8455ce09b9fb440569e231a9fac540___.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9f8455ce09b9fb440569e231a9fac540_____lambda_9f8455ce09b9fb440569e231a9fac540___ @ 0x180372F0C (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_9f8455ce09b9f.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *__fastcall Windows::Internal::ComTaskPool::WrapWithTask__lambda_9f8455ce09b9fb440569e231a9fac540___(
        Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *result,
        PenWorkspace::Discover::WinRTRecentItem::Activate::__l2::<lambda_9f8455ce09b9fb440569e231a9fac540> *lambda)
{
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_9f8455ce09b9fb440569e231a9fac540> > > *v3; // rax
  Windows::Internal::IComPoolTask *ptr; // rdx
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_9f8455ce09b9fb440569e231a9fac540> > *v5; // rcx
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_9f8455ce09b9fb440569e231a9fac540> > > resulta; // [rsp+30h] [rbp+8h] BYREF

  v3 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9f8455ce09b9fb440569e231a9fac540_____lambda_9f8455ce09b9fb440569e231a9fac540___(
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
