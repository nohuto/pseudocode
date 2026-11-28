/*
 * XREFs of Windows::Internal::ComTaskPool::WrapWithTask__lambda_cd815805293df9eb50819db2a3bc8165___ @ 0x180037BCC
 * Callers:
 *     _anonymous_namespace_::UpdateTitleBarRegistry @ 0x1800CB4EC (_anonymous_namespace_--UpdateTitleBarRegistry.c)
 * Callees:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cd815805293df9eb50819db2a3bc8165_____lambda_cd815805293df9eb50819db2a3bc8165___ @ 0x180037C00 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_cd815805293df.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *__fastcall Windows::Internal::ComTaskPool::WrapWithTask__lambda_cd815805293df9eb50819db2a3bc8165___(
        Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *result,
        UpdateTitleBarRegistry::__l21::<lambda_cd815805293df9eb50819db2a3bc8165> *lambda)
{
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_cd815805293df9eb50819db2a3bc8165> > > *v3; // rax
  Windows::Internal::IComPoolTask *ptr; // rdx
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_cd815805293df9eb50819db2a3bc8165> > *v5; // rcx
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_cd815805293df9eb50819db2a3bc8165> > > resulta; // [rsp+30h] [rbp+8h] BYREF

  v3 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cd815805293df9eb50819db2a3bc8165_____lambda_cd815805293df9eb50819db2a3bc8165___(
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
