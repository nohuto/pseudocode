/*
 * XREFs of Windows::Internal::ComTaskPool::WrapWithTask__lambda_1652958c05d4486f35bd3721a23258a7___ @ 0x180263B34
 * Callers:
 *     Windows::Internal::_anonymous_namespace_::TryToReturnActivation @ 0x180265348 (Windows--Internal--_anonymous_namespace_--TryToReturnActivation.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1652958c05d4486f35bd3721a23258a7_____lambda_1652958c05d4486f35bd3721a23258a7___ @ 0x180263920 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_1652958c05d44.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *__fastcall Windows::Internal::ComTaskPool::WrapWithTask__lambda_1652958c05d4486f35bd3721a23258a7___(
        Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *result,
        Windows::Internal::TryToReturnActivation::__l2::<lambda_1652958c05d4486f35bd3721a23258a7> *lambda)
{
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_1652958c05d4486f35bd3721a23258a7> > > *v3; // rax
  Windows::Internal::IComPoolTask *ptr; // rdx
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_1652958c05d4486f35bd3721a23258a7> > *v5; // rcx
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_1652958c05d4486f35bd3721a23258a7> > > resulta; // [rsp+30h] [rbp+8h] BYREF

  v3 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1652958c05d4486f35bd3721a23258a7_____lambda_1652958c05d4486f35bd3721a23258a7___(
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
