/*
 * XREFs of Windows::Internal::ComTaskPool::WrapWithTask__lambda_fcece59bd6baefde14bdaf7e6ba3f6c6___ @ 0x1801EC6D0
 * Callers:
 *     ?OnGameBarInitComplete@BroadcastDVRComponent@@UEAAJPEAUHWND__@@K@Z @ 0x1801EF1E0 (-OnGameBarInitComplete@BroadcastDVRComponent@@UEAAJPEAUHWND__@@K@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_fcece59bd6baefde14bdaf7e6ba3f6c6_____lambda_fcece59bd6baefde14bdaf7e6ba3f6c6___ @ 0x1801EBCEC (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_fcece59bd6bae.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *__fastcall Windows::Internal::ComTaskPool::WrapWithTask__lambda_fcece59bd6baefde14bdaf7e6ba3f6c6___(
        Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *result,
        BroadcastDVRComponent::OnGameBarInitComplete::__l4::<lambda_fcece59bd6baefde14bdaf7e6ba3f6c6> *lambda)
{
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_fcece59bd6baefde14bdaf7e6ba3f6c6> > > *v3; // rax
  Windows::Internal::IComPoolTask *ptr; // rdx
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_fcece59bd6baefde14bdaf7e6ba3f6c6> > *v5; // rcx
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_fcece59bd6baefde14bdaf7e6ba3f6c6> > > resulta; // [rsp+30h] [rbp+8h] BYREF

  v3 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_fcece59bd6baefde14bdaf7e6ba3f6c6_____lambda_fcece59bd6baefde14bdaf7e6ba3f6c6___(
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
