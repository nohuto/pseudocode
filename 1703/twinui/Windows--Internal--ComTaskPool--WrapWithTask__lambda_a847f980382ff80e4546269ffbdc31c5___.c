/*
 * XREFs of Windows::Internal::ComTaskPool::WrapWithTask__lambda_a847f980382ff80e4546269ffbdc31c5___ @ 0x18030F434
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_a847f980382ff80e4546269ffbdc31c5___ @ 0x18030F2D4 (Windows--Internal--ComTaskPool--QueueTask__lambda_a847f980382ff80e4546269ffbdc31c5___.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a847f980382ff80e4546269ffbdc31c5_____lambda_a847f980382ff80e4546269ffbdc31c5___ @ 0x18030F1F8 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_a847f980382ff.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *__fastcall Windows::Internal::ComTaskPool::WrapWithTask__lambda_a847f980382ff80e4546269ffbdc31c5___(
        Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *result,
        CancelPendingComTaskPoolTasks::__l8::<lambda_a847f980382ff80e4546269ffbdc31c5> *lambda)
{
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_a847f980382ff80e4546269ffbdc31c5> > > *v3; // rax
  Windows::Internal::IComPoolTask *ptr; // rdx
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_a847f980382ff80e4546269ffbdc31c5> > *v5; // rcx
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_a847f980382ff80e4546269ffbdc31c5> > > resulta; // [rsp+30h] [rbp+8h] BYREF

  v3 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a847f980382ff80e4546269ffbdc31c5_____lambda_a847f980382ff80e4546269ffbdc31c5___(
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
