/*
 * XREFs of Windows::Internal::ComTaskPool::WrapWithTask__lambda_b7c5ad97f5facf7cbe34ab74d34b7888___ @ 0x18026EEF8
 * Callers:
 *     ?LaunchInkGrabApp@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1802725EC (-LaunchInkGrabApp@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b7c5ad97f5facf7cbe34ab74d34b7888_____lambda_b7c5ad97f5facf7cbe34ab74d34b7888___ @ 0x18026EDB0 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b7c5ad97f5fac.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *__fastcall Windows::Internal::ComTaskPool::WrapWithTask__lambda_b7c5ad97f5facf7cbe34ab74d34b7888___(
        Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *result,
        CPenWorkspaceExperienceManager::LaunchInkGrabApp::__l2::<lambda_b7c5ad97f5facf7cbe34ab74d34b7888> *lambda)
{
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_b7c5ad97f5facf7cbe34ab74d34b7888> > > *v3; // rax
  Windows::Internal::IComPoolTask *ptr; // rdx
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_b7c5ad97f5facf7cbe34ab74d34b7888> > *v5; // rcx
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_b7c5ad97f5facf7cbe34ab74d34b7888> > > resulta; // [rsp+30h] [rbp+8h] BYREF

  v3 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b7c5ad97f5facf7cbe34ab74d34b7888_____lambda_b7c5ad97f5facf7cbe34ab74d34b7888___(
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
