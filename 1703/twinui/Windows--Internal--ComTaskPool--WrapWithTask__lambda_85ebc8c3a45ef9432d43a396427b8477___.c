/*
 * XREFs of Windows::Internal::ComTaskPool::WrapWithTask__lambda_85ebc8c3a45ef9432d43a396427b8477___ @ 0x1800A0834
 * Callers:
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x180061F50 (-OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VI.c)
 *     CreationThreadDispatcher::RunAsync__lambda_34d51e83e27445202184f0553d7b5d6e___ @ 0x1800A05E4 (CreationThreadDispatcher--RunAsync__lambda_34d51e83e27445202184f0553d7b5d6e___.c)
 * Callees:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_85ebc8c3a45ef9432d43a396427b8477_____lambda_85ebc8c3a45ef9432d43a396427b8477___ @ 0x1800A0868 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_85ebc8c3a45ef.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *__fastcall Windows::Internal::ComTaskPool::WrapWithTask__lambda_85ebc8c3a45ef9432d43a396427b8477___(
        Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *result,
        CreationThreadDispatcher::RunAsync::__l2::<lambda_85ebc8c3a45ef9432d43a396427b8477> *lambda)
{
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_85ebc8c3a45ef9432d43a396427b8477> > > *v3; // rax
  Windows::Internal::IComPoolTask *ptr; // rdx
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_85ebc8c3a45ef9432d43a396427b8477> > *v5; // rcx
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_85ebc8c3a45ef9432d43a396427b8477> > > resulta; // [rsp+30h] [rbp+8h] BYREF

  v3 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_85ebc8c3a45ef9432d43a396427b8477_____lambda_85ebc8c3a45ef9432d43a396427b8477___(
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
