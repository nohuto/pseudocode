/*
 * XREFs of Windows::Internal::ComTaskPool::WrapWithTask__lambda_51aa2592be0fc3b9456b9cd72607b57e___ @ 0x1800B8A58
 * Callers:
 *     ?StaticGameBarRegistryChangeNotificationCallback@BroadcastDVRComponent@@CAXPEAXE@Z @ 0x1800B8950 (-StaticGameBarRegistryChangeNotificationCallback@BroadcastDVRComponent@@CAXPEAXE@Z.c)
 * Callees:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_51aa2592be0fc3b9456b9cd72607b57e_____lambda_51aa2592be0fc3b9456b9cd72607b57e___ @ 0x1800B8B14 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_51aa2592be0fc.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *__fastcall Windows::Internal::ComTaskPool::WrapWithTask__lambda_51aa2592be0fc3b9456b9cd72607b57e___(
        Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *result,
        BroadcastDVRComponent::StaticGameBarRegistryChangeNotificationCallback::__l5::<lambda_51aa2592be0fc3b9456b9cd72607b57e> *lambda)
{
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_51aa2592be0fc3b9456b9cd72607b57e> > > *v3; // rax
  Windows::Internal::IComPoolTask *ptr; // rdx
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_51aa2592be0fc3b9456b9cd72607b57e> > *v5; // rcx
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_51aa2592be0fc3b9456b9cd72607b57e> > > resulta; // [rsp+30h] [rbp+8h] BYREF

  v3 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_51aa2592be0fc3b9456b9cd72607b57e_____lambda_51aa2592be0fc3b9456b9cd72607b57e___(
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
