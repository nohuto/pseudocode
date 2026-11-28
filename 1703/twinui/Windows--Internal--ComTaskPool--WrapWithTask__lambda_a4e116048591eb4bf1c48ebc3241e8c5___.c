/*
 * XREFs of Windows::Internal::ComTaskPool::WrapWithTask__lambda_a4e116048591eb4bf1c48ebc3241e8c5___ @ 0x1803A5AF0
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_a4e116048591eb4bf1c48ebc3241e8c5___ @ 0x1803A5A4C (Windows--Internal--ComTaskPool--QueueTask__lambda_a4e116048591eb4bf1c48ebc3241e8c5___.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a4e116048591eb4bf1c48ebc3241e8c5_____lambda_a4e116048591eb4bf1c48ebc3241e8c5___ @ 0x1803A5408 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_a4e116048591e.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *__fastcall Windows::Internal::ComTaskPool::WrapWithTask__lambda_a4e116048591eb4bf1c48ebc3241e8c5___(
        Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *result,
        StaIfSupportedThreadPoolFactoryBase<CCachedFileUpdateManager,0>::_CreateObject::__l11::<lambda_a4e116048591eb4bf1c48ebc3241e8c5> *lambda)
{
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_a4e116048591eb4bf1c48ebc3241e8c5> > > *v3; // rax
  Windows::Internal::IComPoolTask *ptr; // rdx
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_a4e116048591eb4bf1c48ebc3241e8c5> > *v5; // rcx
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_a4e116048591eb4bf1c48ebc3241e8c5> > > resulta; // [rsp+30h] [rbp+8h] BYREF

  v3 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a4e116048591eb4bf1c48ebc3241e8c5_____lambda_a4e116048591eb4bf1c48ebc3241e8c5___(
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
