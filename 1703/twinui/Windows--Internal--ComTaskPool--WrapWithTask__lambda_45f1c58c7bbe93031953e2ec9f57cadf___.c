/*
 * XREFs of Windows::Internal::ComTaskPool::WrapWithTask__lambda_45f1c58c7bbe93031953e2ec9f57cadf___ @ 0x1802625C4
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_45f1c58c7bbe93031953e2ec9f57cadf___ @ 0x180262564 (Windows--Internal--ComTaskPool--QueueTask__lambda_45f1c58c7bbe93031953e2ec9f57cadf___.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_45f1c58c7bbe93031953e2ec9f57cadf_____lambda_45f1c58c7bbe93031953e2ec9f57cadf___ @ 0x1802623DC (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_45f1c58c7bbe9.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *__fastcall Windows::Internal::ComTaskPool::WrapWithTask__lambda_45f1c58c7bbe93031953e2ec9f57cadf___(
        Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *result,
        CDevicesFlowExperienceManager::DisplaySettingsChange::__l5::<lambda_45f1c58c7bbe93031953e2ec9f57cadf> *lambda)
{
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_45f1c58c7bbe93031953e2ec9f57cadf> > > *v3; // rax
  Windows::Internal::IComPoolTask *ptr; // rdx
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_45f1c58c7bbe93031953e2ec9f57cadf> > *v5; // rcx
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_45f1c58c7bbe93031953e2ec9f57cadf> > > resulta; // [rsp+30h] [rbp+8h] BYREF

  v3 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_45f1c58c7bbe93031953e2ec9f57cadf_____lambda_45f1c58c7bbe93031953e2ec9f57cadf___(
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
