/*
 * XREFs of Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_398fb67699395cd942e813120536bcb8_____lambda_398fb67699395cd942e813120536bcb8___ @ 0x1800F4BD0
 * Callers:
 *     Windows::Internal::ComTaskPool::WrapWithTask__lambda_398fb67699395cd942e813120536bcb8___ @ 0x1800F4B9C (Windows--Internal--ComTaskPool--WrapWithTask__lambda_398fb67699395cd942e813120536bcb8___.c)
 * Callees:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_398fb67699395cd942e813120536bcb8___::CTaskWrapper__lambda_398fb67699395cd942e813120536bcb8_____lambda_398fb67699395cd942e813120536bcb8___ @ 0x1800F4C80 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_398fb67699395cd942e813120536bcb8___--CTaskW.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_398fb67699395cd942e813120536bcb8> > > *__fastcall Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_398fb67699395cd942e813120536bcb8_____lambda_398fb67699395cd942e813120536bcb8___(
        Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_398fb67699395cd942e813120536bcb8> > > *result,
        GlobalRudeWindowNotifications::OnRudeWindowStateChange::__l11::<lambda_398fb67699395cd942e813120536bcb8> *arg1)
{
  GlobalRudeWindowNotifications::OnRudeWindowStateChange::__l11::<lambda_398fb67699395cd942e813120536bcb8> *v3; // rax
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_398fb67699395cd942e813120536bcb8> > *v4; // rax
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_398fb67699395cd942e813120536bcb8> > *v5; // rdi

  result->ptr_ = 0LL;
  v3 = (GlobalRudeWindowNotifications::OnRudeWindowStateChange::__l11::<lambda_398fb67699395cd942e813120536bcb8> *)operator new(0x30uLL, &std::nothrow);
  if ( v3 )
  {
    Windows::Internal::ComTaskPool::CTaskWrapper__lambda_398fb67699395cd942e813120536bcb8___::CTaskWrapper__lambda_398fb67699395cd942e813120536bcb8_____lambda_398fb67699395cd942e813120536bcb8___(v3);
    v5 = v4;
    if ( result->ptr_ )
      result->ptr_->Release(result->ptr_);
    result->ptr_ = v5;
  }
  return result;
}
