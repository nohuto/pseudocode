/*
 * XREFs of Windows::Internal::ComTaskPool::WrapWithTask__lambda_21fc7e2f35b30a2cadcfafc51fa54bba___ @ 0x18039824C
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_21fc7e2f35b30a2cadcfafc51fa54bba___ @ 0x180398000 (Windows--Internal--ComTaskPool--QueueTask__lambda_21fc7e2f35b30a2cadcfafc51fa54bba___.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_21fc7e2f35b30a2cadcfafc51fa54bba_____lambda_21fc7e2f35b30a2cadcfafc51fa54bba___ @ 0x180397B44 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_21fc7e2f35b30.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *__fastcall Windows::Internal::ComTaskPool::WrapWithTask__lambda_21fc7e2f35b30a2cadcfafc51fa54bba___(
        Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *result,
        STAThreadPool::QueueEventInvocation::__l5::<lambda_21fc7e2f35b30a2cadcfafc51fa54bba> *lambda)
{
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_21fc7e2f35b30a2cadcfafc51fa54bba> > > *v3; // rax
  Windows::Internal::IComPoolTask *ptr; // rdx
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_21fc7e2f35b30a2cadcfafc51fa54bba> > *v5; // rcx
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_21fc7e2f35b30a2cadcfafc51fa54bba> > > resulta; // [rsp+30h] [rbp+8h] BYREF

  v3 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_21fc7e2f35b30a2cadcfafc51fa54bba_____lambda_21fc7e2f35b30a2cadcfafc51fa54bba___(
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
