/*
 * XREFs of Windows::Internal::ComTaskPool::WrapWithTask__lambda_a540c699486e673623ea07a2f4f32bca___ @ 0x180369BE4
 * Callers:
 *     ?RegisterHotkeys@OOBEExperienceManager@@AEAAJXZ @ 0x18036AA78 (-RegisterHotkeys@OOBEExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a540c699486e673623ea07a2f4f32bca_____lambda_a540c699486e673623ea07a2f4f32bca___ @ 0x180369AB8 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_a540c699486e6.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *__fastcall Windows::Internal::ComTaskPool::WrapWithTask__lambda_a540c699486e673623ea07a2f4f32bca___(
        Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *result,
        OOBEExperienceManager::RegisterHotkeys::__l7::<lambda_a540c699486e673623ea07a2f4f32bca> *lambda)
{
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_a540c699486e673623ea07a2f4f32bca> > > *v3; // rax
  Windows::Internal::IComPoolTask *ptr; // rdx
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_a540c699486e673623ea07a2f4f32bca> > *v5; // rcx
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_a540c699486e673623ea07a2f4f32bca> > > resulta; // [rsp+30h] [rbp+8h] BYREF

  v3 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a540c699486e673623ea07a2f4f32bca_____lambda_a540c699486e673623ea07a2f4f32bca___(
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
