/*
 * XREFs of Windows::Internal::ComTaskPool::WrapWithTask__lambda_d3be2f11d42c2153a961b62e67fbb4c4___ @ 0x180342E68
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_d3be2f11d42c2153a961b62e67fbb4c4___ @ 0x180341A04 (Windows--Internal--ComTaskPool--QueueTask__lambda_d3be2f11d42c2153a961b62e67fbb4c4___.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d3be2f11d42c2153a961b62e67fbb4c4_____lambda_d3be2f11d42c2153a961b62e67fbb4c4___ @ 0x180341420 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_d3be2f11d42c2.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *__fastcall Windows::Internal::ComTaskPool::WrapWithTask__lambda_d3be2f11d42c2153a961b62e67fbb4c4___(
        Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *result,
        NotesManager::_ProvideLegacyResources::__l8::<lambda_d3be2f11d42c2153a961b62e67fbb4c4> *lambda)
{
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_d3be2f11d42c2153a961b62e67fbb4c4> > > *v3; // rax
  Windows::Internal::IComPoolTask *ptr; // rdx
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_d3be2f11d42c2153a961b62e67fbb4c4> > *v5; // rcx
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_d3be2f11d42c2153a961b62e67fbb4c4> > > resulta; // [rsp+30h] [rbp+8h] BYREF

  v3 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d3be2f11d42c2153a961b62e67fbb4c4_____lambda_d3be2f11d42c2153a961b62e67fbb4c4___(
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
