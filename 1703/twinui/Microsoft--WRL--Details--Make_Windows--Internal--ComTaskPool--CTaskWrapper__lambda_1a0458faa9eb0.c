/*
 * XREFs of Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1a0458faa9eb0afafa21d8806d05367a_____lambda_1a0458faa9eb0afafa21d8806d05367a___ @ 0x180033EA4
 * Callers:
 *     Windows::Internal::ComTaskPool::WrapWithTask__lambda_1a0458faa9eb0afafa21d8806d05367a___ @ 0x180033E70 (Windows--Internal--ComTaskPool--WrapWithTask__lambda_1a0458faa9eb0afafa21d8806d05367a___.c)
 * Callees:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1a0458faa9eb0afafa21d8806d05367a___::CTaskWrapper__lambda_1a0458faa9eb0afafa21d8806d05367a_____lambda_1a0458faa9eb0afafa21d8806d05367a___ @ 0x180033F50 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_1a0458faa9eb0afafa21d8806d05367a___--CTaskW.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_1a0458faa9eb0afafa21d8806d05367a> > > *__fastcall Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1a0458faa9eb0afafa21d8806d05367a_____lambda_1a0458faa9eb0afafa21d8806d05367a___(
        Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_1a0458faa9eb0afafa21d8806d05367a> > > *result,
        s_SendEventsToListeners::__l19::<lambda_1a0458faa9eb0afafa21d8806d05367a> *arg1)
{
  s_SendEventsToListeners::__l19::<lambda_1a0458faa9eb0afafa21d8806d05367a> *v3; // rax
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_1a0458faa9eb0afafa21d8806d05367a> > *v4; // rax
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_1a0458faa9eb0afafa21d8806d05367a> > *v5; // rdi

  result->ptr_ = 0LL;
  v3 = (s_SendEventsToListeners::__l19::<lambda_1a0458faa9eb0afafa21d8806d05367a> *)operator new(0x30uLL, &std::nothrow);
  if ( v3 )
  {
    Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1a0458faa9eb0afafa21d8806d05367a___::CTaskWrapper__lambda_1a0458faa9eb0afafa21d8806d05367a_____lambda_1a0458faa9eb0afafa21d8806d05367a___(v3);
    v5 = v4;
    if ( result->ptr_ )
      result->ptr_->Release(result->ptr_);
    result->ptr_ = v5;
  }
  return result;
}
