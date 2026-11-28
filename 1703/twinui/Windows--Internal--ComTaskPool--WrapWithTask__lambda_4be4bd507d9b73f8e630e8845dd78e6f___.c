/*
 * XREFs of Windows::Internal::ComTaskPool::WrapWithTask__lambda_4be4bd507d9b73f8e630e8845dd78e6f___ @ 0x1803CC290
 * Callers:
 *     ?Launch@ClickNote@@UEAAJXZ @ 0x1803D3570 (-Launch@ClickNote@@UEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4be4bd507d9b73f8e630e8845dd78e6f_____lambda_4be4bd507d9b73f8e630e8845dd78e6f___ @ 0x1803CBD7C (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_4be4bd507d9b7.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *__fastcall Windows::Internal::ComTaskPool::WrapWithTask__lambda_4be4bd507d9b73f8e630e8845dd78e6f___(
        Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *result,
        ClickNote::Launch::__l60::<lambda_4be4bd507d9b73f8e630e8845dd78e6f> *lambda)
{
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_4be4bd507d9b73f8e630e8845dd78e6f> > > *v3; // rax
  Windows::Internal::IComPoolTask *ptr; // rdx
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_4be4bd507d9b73f8e630e8845dd78e6f> > *v5; // rcx
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_4be4bd507d9b73f8e630e8845dd78e6f> > > resulta; // [rsp+30h] [rbp+8h] BYREF

  v3 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4be4bd507d9b73f8e630e8845dd78e6f_____lambda_4be4bd507d9b73f8e630e8845dd78e6f___(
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
