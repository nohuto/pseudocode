/*
 * XREFs of Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_209598155c50607f51ba742ec2ad40fc_____lambda_209598155c50607f51ba742ec2ad40fc___ @ 0x1801FB6C8
 * Callers:
 *     Windows::Internal::ComTaskPool::WrapWithTask__lambda_209598155c50607f51ba742ec2ad40fc___ @ 0x1801FB9AC (Windows--Internal--ComTaskPool--WrapWithTask__lambda_209598155c50607f51ba742ec2ad40fc___.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_209598155c50607f51ba742ec2ad40fc___::CTaskWrapper__lambda_209598155c50607f51ba742ec2ad40fc_____lambda_209598155c50607f51ba742ec2ad40fc___ @ 0x1801FB59C (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_209598155c50607f51ba742ec2ad40fc___--CTaskW.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_209598155c50607f51ba742ec2ad40fc> > > *__fastcall Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_209598155c50607f51ba742ec2ad40fc_____lambda_209598155c50607f51ba742ec2ad40fc___(
        Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_209598155c50607f51ba742ec2ad40fc> > > *result,
        DesktopAppXImmersiveBrokerInterop::ActivateFromTile::__l3::<lambda_209598155c50607f51ba742ec2ad40fc> *arg1)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> *v4; // rax
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_209598155c50607f51ba742ec2ad40fc> > *v5; // rax
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_209598155c50607f51ba742ec2ad40fc> > *v6; // rdi

  result->ptr_ = 0LL;
  v4 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> *)operator new(0x150uLL, &std::nothrow);
  if ( v4 )
  {
    Windows::Internal::ComTaskPool::CTaskWrapper__lambda_209598155c50607f51ba742ec2ad40fc___::CTaskWrapper__lambda_209598155c50607f51ba742ec2ad40fc_____lambda_209598155c50607f51ba742ec2ad40fc___(
      v4,
      (__int64)arg1);
    v6 = v5;
    if ( result->ptr_ )
      result->ptr_->Release(result->ptr_);
    result->ptr_ = v6;
  }
  return result;
}
