/*
 * XREFs of Windows::Internal::ComTaskPool::WrapWithTask__lambda_836f6590a2fca119ff86b9a80cc7df32___ @ 0x1803CC2D4
 * Callers:
 *     ?TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z @ 0x1803D4B40 (-TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_836f6590a2fca119ff86b9a80cc7df32_____lambda_836f6590a2fca119ff86b9a80cc7df32___ @ 0x1803CBDF8 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_836f6590a2fca.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *__fastcall Windows::Internal::ComTaskPool::WrapWithTask__lambda_836f6590a2fca119ff86b9a80cc7df32___(
        Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *result,
        ClickNote::TakeScreenshotHelper::__l80::<lambda_836f6590a2fca119ff86b9a80cc7df32> *lambda)
{
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_836f6590a2fca119ff86b9a80cc7df32> > > *v3; // rax
  Windows::Internal::IComPoolTask *ptr; // rdx
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_836f6590a2fca119ff86b9a80cc7df32> > *v5; // rcx
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_836f6590a2fca119ff86b9a80cc7df32> > > resulta; // [rsp+30h] [rbp+8h] BYREF

  v3 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_836f6590a2fca119ff86b9a80cc7df32_____lambda_836f6590a2fca119ff86b9a80cc7df32___(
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
