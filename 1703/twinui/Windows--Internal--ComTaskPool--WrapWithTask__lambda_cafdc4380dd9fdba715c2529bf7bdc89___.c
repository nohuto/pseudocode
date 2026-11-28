/*
 * XREFs of Windows::Internal::ComTaskPool::WrapWithTask__lambda_cafdc4380dd9fdba715c2529bf7bdc89___ @ 0x18027F688
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_cafdc4380dd9fdba715c2529bf7bdc89___ @ 0x18027F5E4 (Windows--Internal--ComTaskPool--QueueTask__lambda_cafdc4380dd9fdba715c2529bf7bdc89___.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cafdc4380dd9fdba715c2529bf7bdc89_____lambda_cafdc4380dd9fdba715c2529bf7bdc89___ @ 0x18027F46C (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_cafdc4380dd9f.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *__fastcall Windows::Internal::ComTaskPool::WrapWithTask__lambda_cafdc4380dd9fdba715c2529bf7bdc89___(
        Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *result,
        FullScreenPositioner::PrivateVisibleFullScreenViewChangedEvent::__l2::<lambda_cafdc4380dd9fdba715c2529bf7bdc89> *lambda)
{
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_cafdc4380dd9fdba715c2529bf7bdc89> > > *v3; // rax
  Windows::Internal::IComPoolTask *ptr; // rdx
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_cafdc4380dd9fdba715c2529bf7bdc89> > *v5; // rcx
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_cafdc4380dd9fdba715c2529bf7bdc89> > > resulta; // [rsp+30h] [rbp+8h] BYREF

  v3 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cafdc4380dd9fdba715c2529bf7bdc89_____lambda_cafdc4380dd9fdba715c2529bf7bdc89___(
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
