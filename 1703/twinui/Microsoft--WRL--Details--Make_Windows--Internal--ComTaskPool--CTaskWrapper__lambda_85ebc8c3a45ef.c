/*
 * XREFs of Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_85ebc8c3a45ef9432d43a396427b8477_____lambda_85ebc8c3a45ef9432d43a396427b8477___ @ 0x1800A0868
 * Callers:
 *     Windows::Internal::ComTaskPool::WrapWithTask__lambda_85ebc8c3a45ef9432d43a396427b8477___ @ 0x1800A0834 (Windows--Internal--ComTaskPool--WrapWithTask__lambda_85ebc8c3a45ef9432d43a396427b8477___.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_85ebc8c3a45ef9432d43a396427b8477> > > *__fastcall Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_85ebc8c3a45ef9432d43a396427b8477_____lambda_85ebc8c3a45ef9432d43a396427b8477___(
        Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_85ebc8c3a45ef9432d43a396427b8477> > > *result,
        CreationThreadDispatcher::RunAsync::__l2::<lambda_85ebc8c3a45ef9432d43a396427b8477> *arg1)
{
  _DWORD *v4; // rax
  _DWORD *v5; // rbx
  Microsoft::WRL::Details::ModuleBase *v6; // rcx
  Microsoft::WRL::ComPtr<CreationThreadDispatcher> *p_spThis; // rcx

  result->ptr_ = 0LL;
  v4 = operator new(0x28uLL, &std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    v6 = Microsoft::WRL::Details::ModuleBase::module_;
    *(_QWORD *)v4 = Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Popups::PopupClient *,Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs *>::`vftable';
    *(_QWORD *)v4 = Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
    v4[3] = 1;
    if ( v6 )
      v6->IncrementObjectCount(v6);
    *(_QWORD *)v5 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_85ebc8c3a45ef9432d43a396427b8477___::_vftable_;
    p_spThis = &arg1->spThis;
    *((_OWORD *)v5 + 1) = arg1->fn;
    *((_QWORD *)v5 + 4) = 0LL;
    if ( v5 + 8 != (_DWORD *)&arg1->spThis )
    {
      *((Microsoft::WRL::ComPtr<CreationThreadDispatcher> *)v5 + 4) = (Microsoft::WRL::ComPtr<CreationThreadDispatcher>)p_spThis->ptr_;
      p_spThis->ptr_ = 0LL;
    }
    if ( result->ptr_ )
      result->ptr_->Release(result->ptr_);
    result->ptr_ = (Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_85ebc8c3a45ef9432d43a396427b8477> > *)v5;
  }
  return result;
}
