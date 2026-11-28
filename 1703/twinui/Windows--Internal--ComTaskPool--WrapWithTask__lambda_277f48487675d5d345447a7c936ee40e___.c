/*
 * XREFs of Windows::Internal::ComTaskPool::WrapWithTask__lambda_277f48487675d5d345447a7c936ee40e___ @ 0x1803CC208
 * Callers:
 *     ?TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z @ 0x1803D4B40 (-TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_277f48487675d5d345447a7c936ee40e_____lambda_277f48487675d5d345447a7c936ee40e___ @ 0x1803CBCA0 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_277f48487675d.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *__fastcall Windows::Internal::ComTaskPool::WrapWithTask__lambda_277f48487675d5d345447a7c936ee40e___(
        Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *result,
        ClickNote::TakeScreenshotHelper::__l32::<lambda_277f48487675d5d345447a7c936ee40e> *lambda)
{
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_277f48487675d5d345447a7c936ee40e> > > *v3; // rax
  Windows::Internal::IComPoolTask *ptr; // rdx
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_277f48487675d5d345447a7c936ee40e> > *v5; // rcx
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_277f48487675d5d345447a7c936ee40e> > > resulta; // [rsp+30h] [rbp+8h] BYREF

  v3 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_277f48487675d5d345447a7c936ee40e_____lambda_277f48487675d5d345447a7c936ee40e___(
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
