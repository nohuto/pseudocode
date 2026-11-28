/*
 * XREFs of Windows::Internal::ComTaskPool::WrapWithTask__lambda_8ee26abcaf6798d2ca1e4d7c08afc479___ @ 0x18036C548
 * Callers:
 *     ?ActivateApp@PenWorkspaceDiscoverBroker@@UEAAJPEBG@Z @ 0x18036CD30 (-ActivateApp@PenWorkspaceDiscoverBroker@@UEAAJPEBG@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8ee26abcaf6798d2ca1e4d7c08afc479_____lambda_8ee26abcaf6798d2ca1e4d7c08afc479___ @ 0x18036C3D4 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_8ee26abcaf679.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *__fastcall Windows::Internal::ComTaskPool::WrapWithTask__lambda_8ee26abcaf6798d2ca1e4d7c08afc479___(
        Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *result,
        PenWorkspaceDiscoverBroker::ActivateApp::__l18::<lambda_8ee26abcaf6798d2ca1e4d7c08afc479> *lambda)
{
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_8ee26abcaf6798d2ca1e4d7c08afc479> > > *v3; // rax
  Windows::Internal::IComPoolTask *ptr; // rdx
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_8ee26abcaf6798d2ca1e4d7c08afc479> > *v5; // rcx
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_8ee26abcaf6798d2ca1e4d7c08afc479> > > resulta; // [rsp+30h] [rbp+8h] BYREF

  v3 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8ee26abcaf6798d2ca1e4d7c08afc479_____lambda_8ee26abcaf6798d2ca1e4d7c08afc479___(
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
