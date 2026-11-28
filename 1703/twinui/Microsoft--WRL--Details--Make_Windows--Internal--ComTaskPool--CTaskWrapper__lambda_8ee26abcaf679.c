/*
 * XREFs of Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8ee26abcaf6798d2ca1e4d7c08afc479_____lambda_8ee26abcaf6798d2ca1e4d7c08afc479___ @ 0x18036C3D4
 * Callers:
 *     Windows::Internal::ComTaskPool::WrapWithTask__lambda_8ee26abcaf6798d2ca1e4d7c08afc479___ @ 0x18036C548 (Windows--Internal--ComTaskPool--WrapWithTask__lambda_8ee26abcaf6798d2ca1e4d7c08afc479___.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8ee26abcaf6798d2ca1e4d7c08afc479___::CTaskWrapper__lambda_8ee26abcaf6798d2ca1e4d7c08afc479_____lambda_8ee26abcaf6798d2ca1e4d7c08afc479___ @ 0x18036C37C (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_8ee26abcaf6798d2ca1e4d7c08afc479___--CTaskW.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_8ee26abcaf6798d2ca1e4d7c08afc479> > > *__fastcall Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8ee26abcaf6798d2ca1e4d7c08afc479_____lambda_8ee26abcaf6798d2ca1e4d7c08afc479___(
        Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_8ee26abcaf6798d2ca1e4d7c08afc479> > > *result,
        PenWorkspaceDiscoverBroker::ActivateApp::__l18::<lambda_8ee26abcaf6798d2ca1e4d7c08afc479> *arg1)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> *v4; // rax
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_8ee26abcaf6798d2ca1e4d7c08afc479> > *v5; // rax
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_8ee26abcaf6798d2ca1e4d7c08afc479> > *v6; // rdi

  result->ptr_ = 0LL;
  v4 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> *)operator new(0x30uLL, &std::nothrow);
  if ( v4 )
  {
    Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8ee26abcaf6798d2ca1e4d7c08afc479___::CTaskWrapper__lambda_8ee26abcaf6798d2ca1e4d7c08afc479_____lambda_8ee26abcaf6798d2ca1e4d7c08afc479___(
      v4,
      (__int64)arg1);
    v6 = v5;
    if ( result->ptr_ )
      result->ptr_->Release(result->ptr_);
    result->ptr_ = v6;
  }
  return result;
}
