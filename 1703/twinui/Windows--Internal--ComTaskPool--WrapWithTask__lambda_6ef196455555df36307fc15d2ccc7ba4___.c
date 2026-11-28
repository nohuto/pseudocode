/*
 * XREFs of Windows::Internal::ComTaskPool::WrapWithTask__lambda_6ef196455555df36307fc15d2ccc7ba4___ @ 0x1800AA1B0
 * Callers:
 *     ?_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4ShellExperienceViewState@Experience@456@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@6@@Z @ 0x180055020 (-_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 * Callees:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6ef196455555df36307fc15d2ccc7ba4_____lambda_6ef196455555df36307fc15d2ccc7ba4___ @ 0x1800AA1E4 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_6ef196455555d.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *__fastcall Windows::Internal::ComTaskPool::WrapWithTask__lambda_6ef196455555df36307fc15d2ccc7ba4___(
        Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *result,
        CShellExperienceDispatcher::_NotifyListener::__l38::<lambda_6ef196455555df36307fc15d2ccc7ba4> *lambda)
{
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_6ef196455555df36307fc15d2ccc7ba4> > > *v3; // rax
  Windows::Internal::IComPoolTask *ptr; // rdx
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_6ef196455555df36307fc15d2ccc7ba4> > *v5; // rcx
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_6ef196455555df36307fc15d2ccc7ba4> > > resulta; // [rsp+30h] [rbp+8h] BYREF

  v3 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6ef196455555df36307fc15d2ccc7ba4_____lambda_6ef196455555df36307fc15d2ccc7ba4___(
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
