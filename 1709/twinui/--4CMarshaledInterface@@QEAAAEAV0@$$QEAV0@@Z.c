/*
 * XREFs of ??4CMarshaledInterface@@QEAAAEAV0@$$QEAV0@@Z @ 0x18015F5CC
 * Callers:
 *     _lambda_5531723272e186a3bad0ce05c31ea7aa_::_lambda_5531723272e186a3bad0ce05c31ea7aa_ @ 0x180359E18 (_lambda_5531723272e186a3bad0ce05c31ea7aa_--_lambda_5531723272e186a3bad0ce05c31ea7aa_.c)
 *     _lambda_0a2d047b332e6101fd54da92b14d0a67_::_lambda_0a2d047b332e6101fd54da92b14d0a67_ @ 0x18035F368 (_lambda_0a2d047b332e6101fd54da92b14d0a67_--_lambda_0a2d047b332e6101fd54da92b14d0a67_.c)
 *     ??0?$CSmuggledObject@VCFileSavePickerUIBase@@@@QEAA@$$QEAV0@@Z @ 0x18035F9CC (--0-$CSmuggledObject@VCFileSavePickerUIBase@@@@QEAA@$$QEAV0@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_abe6c563be9f7426e2946c57f8c07dd4___::CTaskWrapper__lambda_abe6c563be9f7426e2946c57f8c07dd4_____lambda_abe6c563be9f7426e2946c57f8c07dd4___ @ 0x180408B64 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_abe6c563be9f7426e2946c57f8c07dd4___--CTaskW.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

CMarshaledInterface *__fastcall CMarshaledInterface::operator=(CMarshaledInterface *this, CMarshaledInterface *other)
{
  CMarshaledInterface::CMarshalStream *ptr; // rcx
  CMarshaledInterface::CMarshalStream *v5; // rax
  CMarshaledInterface::CMarshalStream *v6; // rcx
  char v8; // [rsp+30h] [rbp+8h] BYREF

  ptr = this->_spMarshal.ptr_;
  if ( ptr )
  {
    this->_spMarshal.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  v5 = 0LL;
  if ( &v8 != (char *)other )
  {
    v5 = other->_spMarshal.ptr_;
    other->_spMarshal.ptr_ = 0LL;
  }
  v6 = this->_spMarshal.ptr_;
  this->_spMarshal.ptr_ = v5;
  if ( v6 )
    v6->Release(v6);
  return this;
}
