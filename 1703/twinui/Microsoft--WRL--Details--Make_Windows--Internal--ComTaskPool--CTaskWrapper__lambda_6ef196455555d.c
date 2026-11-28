/*
 * XREFs of Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6ef196455555df36307fc15d2ccc7ba4_____lambda_6ef196455555df36307fc15d2ccc7ba4___ @ 0x1800AA1E4
 * Callers:
 *     Windows::Internal::ComTaskPool::WrapWithTask__lambda_6ef196455555df36307fc15d2ccc7ba4___ @ 0x1800AA1B0 (Windows--Internal--ComTaskPool--WrapWithTask__lambda_6ef196455555df36307fc15d2ccc7ba4___.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_6ef196455555df36307fc15d2ccc7ba4> > > *__fastcall Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6ef196455555df36307fc15d2ccc7ba4_____lambda_6ef196455555df36307fc15d2ccc7ba4___(
        Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_6ef196455555df36307fc15d2ccc7ba4> > > *result,
        CMarshaledInterface *arg1)
{
  CMarshaledInterface *v4; // rax
  CMarshaledInterface *v5; // rbx
  Microsoft::WRL::Details::ModuleBase *v6; // rcx
  CMarshaledInterface *v7; // r8
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IShellExperienceDispatcher> *v8; // rdi

  result->ptr_ = 0LL;
  v4 = (CMarshaledInterface *)operator new(0x28uLL, &std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    v6 = Microsoft::WRL::Details::ModuleBase::module_;
    v4->_spMarshal.ptr_ = (CMarshaledInterface::CMarshalStream *)Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Popups::PopupClient *,Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs *>::`vftable';
    v4->_spMarshal.ptr_ = (CMarshaledInterface::CMarshalStream *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
    HIDWORD(v4[1]._spMarshal.ptr_) = 1;
    if ( v6 )
      v6->IncrementObjectCount(v6);
    v5->_spMarshal.ptr_ = (CMarshaledInterface::CMarshalStream *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6ef196455555df36307fc15d2ccc7ba4___::_vftable_;
    v5[2]._spMarshal.ptr_ = 0LL;
    if ( &v5[2] != arg1 )
    {
      v5[2]._spMarshal.ptr_ = arg1->_spMarshal.ptr_;
      arg1->_spMarshal.ptr_ = 0LL;
    }
    v5[3]._spMarshal.ptr_ = 0LL;
    v7 = arg1 + 1;
    if ( &v5[3] != &arg1[1] )
    {
      v5[3]._spMarshal.ptr_ = v7->_spMarshal.ptr_;
      v7->_spMarshal.ptr_ = 0LL;
    }
    v8 = (Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IShellExperienceDispatcher> *)&arg1[2];
    v5[4]._spMarshal.ptr_ = 0LL;
    if ( &v5[4] != (CMarshaledInterface *)v8 )
    {
      v5[4]._spMarshal.ptr_ = (CMarshaledInterface::CMarshalStream *)v8->ptr_;
      v8->ptr_ = 0LL;
    }
    if ( result->ptr_ )
      result->ptr_->Release(result->ptr_);
    result->ptr_ = (Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_6ef196455555df36307fc15d2ccc7ba4> > *)v5;
  }
  return result;
}
