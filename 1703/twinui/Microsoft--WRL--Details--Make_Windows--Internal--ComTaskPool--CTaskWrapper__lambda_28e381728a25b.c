/*
 * XREFs of Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_28e381728a25b292addb57396d526bfd_____lambda_28e381728a25b292addb57396d526bfd___ @ 0x18005F9EC
 * Callers:
 *     Windows::Internal::ComTaskPool::WrapWithTask__lambda_28e381728a25b292addb57396d526bfd___ @ 0x18005FB04 (Windows--Internal--ComTaskPool--WrapWithTask__lambda_28e381728a25b292addb57396d526bfd___.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_28e381728a25b292addb57396d526bfd> > > *__fastcall Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_28e381728a25b292addb57396d526bfd_____lambda_28e381728a25b292addb57396d526bfd___(
        Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_28e381728a25b292addb57396d526bfd> > > *result,
        Microsoft::WRL::ComPtr<BroadcastDVRComponent> *arg1)
{
  Microsoft::WRL::ComPtr<BroadcastDVRComponent> *v4; // rax
  Microsoft::WRL::ComPtr<BroadcastDVRComponent> *v5; // rbx
  Microsoft::WRL::Details::ModuleBase *v6; // rcx
  APPLICATION_VIEW_CHANGE ptr; // eax
  Microsoft::WRL::ComPtr<BroadcastDVRComponent> *v8; // rdi

  result->ptr_ = 0LL;
  v4 = (Microsoft::WRL::ComPtr<BroadcastDVRComponent> *)operator new(0x28uLL, &std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    v6 = Microsoft::WRL::Details::ModuleBase::module_;
    v4->ptr_ = (BroadcastDVRComponent *)Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Popups::PopupClient *,Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs *>::`vftable';
    v4->ptr_ = (BroadcastDVRComponent *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
    HIDWORD(v4[1].ptr_) = 1;
    if ( v6 )
      v6->IncrementObjectCount(v6);
    v5->ptr_ = (BroadcastDVRComponent *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_28e381728a25b292addb57396d526bfd___::_vftable_;
    v5[2].ptr_ = 0LL;
    if ( &v5[2] != arg1 )
    {
      v5[2].ptr_ = arg1->ptr_;
      arg1->ptr_ = 0LL;
    }
    ptr = (APPLICATION_VIEW_CHANGE)arg1[1].ptr_;
    v8 = arg1 + 2;
    LODWORD(v5[3].ptr_) = ptr;
    v5[4].ptr_ = 0LL;
    if ( &v5[4] != v8 )
    {
      v5[4].ptr_ = v8->ptr_;
      v8->ptr_ = 0LL;
    }
    if ( result->ptr_ )
      result->ptr_->Release(result->ptr_);
    result->ptr_ = (Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_28e381728a25b292addb57396d526bfd> > *)v5;
  }
  return result;
}
