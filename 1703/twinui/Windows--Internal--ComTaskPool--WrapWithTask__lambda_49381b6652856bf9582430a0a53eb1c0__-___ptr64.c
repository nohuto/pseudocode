/*
 * XREFs of Windows::Internal::ComTaskPool::WrapWithTask__lambda_49381b6652856bf9582430a0a53eb1c0__&___ptr64_ @ 0x1802FF56C
 * Callers:
 *     ?_PushLatestFullscreenRectToFrameAsync@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrameWrapper@@W4WaitOptions@1@@Z @ 0x18030B944 (-_PushLatestFullscreenRectToFrameAsync@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrameW.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_49381b6652856bf9582430a0a53eb1c0__&___ptr64___lambda_49381b6652856bf9582430a0a53eb1c0__&___ptr64_ @ 0x1802FEC84 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_49381b6652856.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *__fastcall Windows::Internal::ComTaskPool::WrapWithTask__lambda_49381b6652856bf9582430a0a53eb1c0______ptr64_(
        Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *result,
        ModalWindowExperienceManager::_PushLatestFullscreenRectToFrameAsync::__l2::<lambda_49381b6652856bf9582430a0a53eb1c0> *lambda)
{
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_49381b6652856bf9582430a0a53eb1c0> &> > *v3; // rax
  Windows::Internal::IComPoolTask *ptr; // rdx
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_49381b6652856bf9582430a0a53eb1c0> &> *v5; // rcx
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_49381b6652856bf9582430a0a53eb1c0> &> > resulta; // [rsp+30h] [rbp+8h] BYREF

  v3 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_49381b6652856bf9582430a0a53eb1c0______ptr64___lambda_49381b6652856bf9582430a0a53eb1c0______ptr64_(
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
