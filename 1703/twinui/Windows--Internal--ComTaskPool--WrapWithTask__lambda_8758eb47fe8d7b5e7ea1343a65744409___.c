/*
 * XREFs of Windows::Internal::ComTaskPool::WrapWithTask__lambda_8758eb47fe8d7b5e7ea1343a65744409___ @ 0x1801EC46C
 * Callers:
 *     ?OnMessage@BroadcastDVRComponent@@UEAAJI_K_J@Z @ 0x1800FBD60 (-OnMessage@BroadcastDVRComponent@@UEAAJI_K_J@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8758eb47fe8d7b5e7ea1343a65744409_____lambda_8758eb47fe8d7b5e7ea1343a65744409___ @ 0x1801EB870 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_8758eb47fe8d7.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *__fastcall Windows::Internal::ComTaskPool::WrapWithTask__lambda_8758eb47fe8d7b5e7ea1343a65744409___(
        Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *result,
        BroadcastDVRComponent::OnMessage::__l21::<lambda_8758eb47fe8d7b5e7ea1343a65744409> *lambda)
{
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_8758eb47fe8d7b5e7ea1343a65744409> > > *v3; // rax
  Windows::Internal::IComPoolTask *ptr; // rdx
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_8758eb47fe8d7b5e7ea1343a65744409> > *v5; // rcx
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_8758eb47fe8d7b5e7ea1343a65744409> > > resulta; // [rsp+30h] [rbp+8h] BYREF

  v3 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8758eb47fe8d7b5e7ea1343a65744409_____lambda_8758eb47fe8d7b5e7ea1343a65744409___(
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
