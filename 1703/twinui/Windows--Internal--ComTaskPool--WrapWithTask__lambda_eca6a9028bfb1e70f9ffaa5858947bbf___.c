/*
 * XREFs of Windows::Internal::ComTaskPool::WrapWithTask__lambda_eca6a9028bfb1e70f9ffaa5858947bbf___ @ 0x1801EC68C
 * Callers:
 *     ?SetCameraCaptureState@BroadcastDVRComponent@@UEAAJPEAUHWND__@@EE@Z @ 0x1801F0870 (-SetCameraCaptureState@BroadcastDVRComponent@@UEAAJPEAUHWND__@@EE@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_eca6a9028bfb1e70f9ffaa5858947bbf_____lambda_eca6a9028bfb1e70f9ffaa5858947bbf___ @ 0x1801EBC8C (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_eca6a9028bfb1.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *__fastcall Windows::Internal::ComTaskPool::WrapWithTask__lambda_eca6a9028bfb1e70f9ffaa5858947bbf___(
        Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *result,
        BroadcastDVRComponent::SetCameraCaptureState::__l7::<lambda_eca6a9028bfb1e70f9ffaa5858947bbf> *lambda)
{
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_eca6a9028bfb1e70f9ffaa5858947bbf> > > *v3; // rax
  Windows::Internal::IComPoolTask *ptr; // rdx
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_eca6a9028bfb1e70f9ffaa5858947bbf> > *v5; // rcx
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_eca6a9028bfb1e70f9ffaa5858947bbf> > > resulta; // [rsp+30h] [rbp+8h] BYREF

  v3 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_eca6a9028bfb1e70f9ffaa5858947bbf_____lambda_eca6a9028bfb1e70f9ffaa5858947bbf___(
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
