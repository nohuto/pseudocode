/*
 * XREFs of Windows::Internal::ComTaskPool::WrapWithTask__lambda_6a44a64674190f56c0f85edd0cec3fde___ @ 0x180013F50
 * Callers:
 *     ?Invoke@MenuSection@@QEAAJIPEBG@Z @ 0x18001E358 (-Invoke@MenuSection@@QEAAJIPEBG@Z.c)
 * Callees:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6a44a64674190f56c0f85edd0cec3fde_____lambda_6a44a64674190f56c0f85edd0cec3fde___ @ 0x180013F84 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_6a44a64674190.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *__fastcall Windows::Internal::ComTaskPool::WrapWithTask__lambda_6a44a64674190f56c0f85edd0cec3fde___(
        Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *result,
        MenuSection::Invoke::__l4::<lambda_6a44a64674190f56c0f85edd0cec3fde> *lambda)
{
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_6a44a64674190f56c0f85edd0cec3fde> > > *v3; // rax
  Windows::Internal::IComPoolTask *ptr; // rdx
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_6a44a64674190f56c0f85edd0cec3fde> > *v5; // rcx
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_6a44a64674190f56c0f85edd0cec3fde> > > resulta; // [rsp+30h] [rbp+8h] BYREF

  v3 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6a44a64674190f56c0f85edd0cec3fde_____lambda_6a44a64674190f56c0f85edd0cec3fde___(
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
