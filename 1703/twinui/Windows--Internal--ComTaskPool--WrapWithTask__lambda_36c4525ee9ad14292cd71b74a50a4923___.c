/*
 * XREFs of Windows::Internal::ComTaskPool::WrapWithTask__lambda_36c4525ee9ad14292cd71b74a50a4923___ @ 0x1803CC24C
 * Callers:
 *     ?TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z @ 0x1803D4B40 (-TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_36c4525ee9ad14292cd71b74a50a4923_____lambda_36c4525ee9ad14292cd71b74a50a4923___ @ 0x1803CBD00 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_36c4525ee9ad1.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *__fastcall Windows::Internal::ComTaskPool::WrapWithTask__lambda_36c4525ee9ad14292cd71b74a50a4923___(
        Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *result,
        ClickNote::TakeScreenshotHelper::__l63::<lambda_36c4525ee9ad14292cd71b74a50a4923> *lambda)
{
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_36c4525ee9ad14292cd71b74a50a4923> > > *v3; // rax
  Windows::Internal::IComPoolTask *ptr; // rdx
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_36c4525ee9ad14292cd71b74a50a4923> > *v5; // rcx
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_36c4525ee9ad14292cd71b74a50a4923> > > resulta; // [rsp+30h] [rbp+8h] BYREF

  v3 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_36c4525ee9ad14292cd71b74a50a4923_____lambda_36c4525ee9ad14292cd71b74a50a4923___(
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
