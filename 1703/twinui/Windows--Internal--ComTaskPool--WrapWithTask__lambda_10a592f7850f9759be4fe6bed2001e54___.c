/*
 * XREFs of Windows::Internal::ComTaskPool::WrapWithTask__lambda_10a592f7850f9759be4fe6bed2001e54___ @ 0x180342D9C
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_10a592f7850f9759be4fe6bed2001e54___ @ 0x1803419A4 (Windows--Internal--ComTaskPool--QueueTask__lambda_10a592f7850f9759be4fe6bed2001e54___.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_10a592f7850f9759be4fe6bed2001e54_____lambda_10a592f7850f9759be4fe6bed2001e54___ @ 0x1803412B0 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_10a592f7850f9.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *__fastcall Windows::Internal::ComTaskPool::WrapWithTask__lambda_10a592f7850f9759be4fe6bed2001e54___(
        Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *result,
        NotesManager::_ReLaunchApplicationIfPreviouslyOpen::__l12::<lambda_10a592f7850f9759be4fe6bed2001e54> *lambda)
{
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_10a592f7850f9759be4fe6bed2001e54> > > *v3; // rax
  Windows::Internal::IComPoolTask *ptr; // rdx
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_10a592f7850f9759be4fe6bed2001e54> > *v5; // rcx
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_10a592f7850f9759be4fe6bed2001e54> > > resulta; // [rsp+30h] [rbp+8h] BYREF

  v3 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_10a592f7850f9759be4fe6bed2001e54_____lambda_10a592f7850f9759be4fe6bed2001e54___(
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
