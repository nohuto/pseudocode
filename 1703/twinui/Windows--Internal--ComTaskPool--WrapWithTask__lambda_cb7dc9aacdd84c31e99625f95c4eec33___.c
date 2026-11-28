/*
 * XREFs of Windows::Internal::ComTaskPool::WrapWithTask__lambda_cb7dc9aacdd84c31e99625f95c4eec33___ @ 0x1801EC5C0
 * Callers:
 *     ?OnShellHookMessage@BroadcastDVRComponent@@UEAAJ_K_J@Z @ 0x1801EF7F0 (-OnShellHookMessage@BroadcastDVRComponent@@UEAAJ_K_J@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cb7dc9aacdd84c31e99625f95c4eec33_____lambda_cb7dc9aacdd84c31e99625f95c4eec33___ @ 0x1801EBB10 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_cb7dc9aacdd84.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *__fastcall Windows::Internal::ComTaskPool::WrapWithTask__lambda_cb7dc9aacdd84c31e99625f95c4eec33___(
        Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *result,
        BroadcastDVRComponent::OnShellHookMessage::__l10::<lambda_cb7dc9aacdd84c31e99625f95c4eec33> *lambda)
{
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_cb7dc9aacdd84c31e99625f95c4eec33> > > *v3; // rax
  Windows::Internal::IComPoolTask *ptr; // rdx
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_cb7dc9aacdd84c31e99625f95c4eec33> > *v5; // rcx
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_cb7dc9aacdd84c31e99625f95c4eec33> > > resulta; // [rsp+30h] [rbp+8h] BYREF

  v3 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cb7dc9aacdd84c31e99625f95c4eec33_____lambda_cb7dc9aacdd84c31e99625f95c4eec33___(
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
