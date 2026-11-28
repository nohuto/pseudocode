/*
 * XREFs of ?Initialize@CUpdateFilesAsyncVectorViewResult@@QEAAJAEBUPICKER_RESULTS@@@Z @ 0x18037354C
 * Callers:
 *     _lambda_4409765e03769e21b498f9ed2fa703cf_::operator() @ 0x180371364 (_lambda_4409765e03769e21b498f9ed2fa703cf_--operator().c)
 * Callees:
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x18008044C (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?MarshalCallbacks@CPickerResultWithMarshaledCallbacks@@IEAAJAEBUPICKER_RESULTS@@@Z @ 0x1803735FC (-MarshalCallbacks@CPickerResultWithMarshaledCallbacks@@IEAAJAEBUPICKER_RESULTS@@@Z.c)
 */

HRESULT __fastcall CUpdateFilesAsyncVectorViewResult::Initialize(
        CUpdateFilesAsyncVectorViewResult *this,
        const PICKER_RESULTS *results)
{
  IObjectArray *pResults; // r8
  HRESULT result; // eax
  CMarshaledInterface *p_marshalResults; // rbx
  CMarshaledInterface::CMarshalStream *ptr; // rcx
  CMarshaledInterface::CMarshalStream *v8; // rcx
  MARSHAL_KIND v9; // [rsp+38h] [rbp+10h] BYREF
  IUnknown *v10; // [rsp+40h] [rbp+18h] BYREF

  pResults = results->pResults;
  result = 0;
  if ( results->pResults )
  {
    p_marshalResults = &this->_marshalResults;
    v9 = MK_WEAK;
    ptr = this->_marshalResults._spMarshal.ptr_;
    v10 = pResults;
    if ( ptr )
    {
      p_marshalResults->_spMarshal.ptr_ = 0LL;
      ptr->Release(ptr);
    }
    v8 = p_marshalResults->_spMarshal.ptr_;
    if ( p_marshalResults->_spMarshal.ptr_ )
    {
      p_marshalResults->_spMarshal.ptr_ = 0LL;
      v8->Release(v8);
    }
    result = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
               &p_marshalResults->_spMarshal.ptr_,
               &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
               &v10,
               &v9);
    if ( result >= 0 )
      return CPickerResultWithMarshaledCallbacks::MarshalCallbacks(this, results);
  }
  return result;
}
