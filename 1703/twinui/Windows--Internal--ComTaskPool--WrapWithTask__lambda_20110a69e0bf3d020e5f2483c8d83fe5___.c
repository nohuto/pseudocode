/*
 * XREFs of Windows::Internal::ComTaskPool::WrapWithTask__lambda_20110a69e0bf3d020e5f2483c8d83fe5___ @ 0x180369BA0
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_20110a69e0bf3d020e5f2483c8d83fe5___ @ 0x180369B30 (Windows--Internal--ComTaskPool--QueueTask__lambda_20110a69e0bf3d020e5f2483c8d83fe5___.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_20110a69e0bf3d020e5f2483c8d83fe5_____lambda_20110a69e0bf3d020e5f2483c8d83fe5___ @ 0x180369A38 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_20110a69e0bf3.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *__fastcall Windows::Internal::ComTaskPool::WrapWithTask__lambda_20110a69e0bf3d020e5f2483c8d83fe5___(
        Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *result,
        OOBEExperienceManager::_OnClientWindowReadyForPresentationChanged::__l32::<lambda_20110a69e0bf3d020e5f2483c8d83fe5> *lambda)
{
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_20110a69e0bf3d020e5f2483c8d83fe5> > > *v3; // rax
  Windows::Internal::IComPoolTask *ptr; // rdx
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_20110a69e0bf3d020e5f2483c8d83fe5> > *v5; // rcx
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_20110a69e0bf3d020e5f2483c8d83fe5> > > resulta; // [rsp+30h] [rbp+8h] BYREF

  v3 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_20110a69e0bf3d020e5f2483c8d83fe5_____lambda_20110a69e0bf3d020e5f2483c8d83fe5___(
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
