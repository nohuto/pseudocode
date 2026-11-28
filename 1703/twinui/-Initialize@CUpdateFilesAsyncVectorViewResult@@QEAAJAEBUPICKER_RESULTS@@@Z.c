/*
 * XREFs of ?Initialize@CUpdateFilesAsyncVectorViewResult@@QEAAJAEBUPICKER_RESULTS@@@Z @ 0x1803A906C
 * Callers:
 *     _lambda_4409765e03769e21b498f9ed2fa703cf_::operator() @ 0x1803A6B00 (_lambda_4409765e03769e21b498f9ed2fa703cf_--operator().c)
 * Callees:
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x18008AC14 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B95D4 (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?MarshalCallbacks@CPickerResultWithMarshaledCallbacks@@IEAAJAEBUPICKER_RESULTS@@@Z @ 0x1803A912C (-MarshalCallbacks@CPickerResultWithMarshaledCallbacks@@IEAAJAEBUPICKER_RESULTS@@@Z.c)
 */

HRESULT __fastcall CUpdateFilesAsyncVectorViewResult::Initialize(
        CUpdateFilesAsyncVectorViewResult *this,
        const PICKER_RESULTS *results)
{
  IObjectArray *pResults; // r8
  HRESULT result; // eax
  CMarshaledInterface *p_marshalResults; // rbx
  CMarshaledInterface::CMarshalStream *ptr; // rcx
  MARSHAL_KIND arg3; // [rsp+38h] [rbp+10h] BYREF
  IUnknown *arg2; // [rsp+40h] [rbp+18h] BYREF

  pResults = results->pResults;
  result = 0;
  if ( results->pResults )
  {
    p_marshalResults = &this->_marshalResults;
    arg3 = MK_WEAK;
    arg2 = pResults;
    Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)&this->_marshalResults);
    ptr = p_marshalResults->_spMarshal.ptr_;
    if ( p_marshalResults->_spMarshal.ptr_ )
    {
      p_marshalResults->_spMarshal.ptr_ = 0LL;
      ptr->Release(ptr);
    }
    result = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
               &p_marshalResults->_spMarshal.ptr_,
               &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
               &arg2,
               &arg3);
    if ( result >= 0 )
      return CPickerResultWithMarshaledCallbacks::MarshalCallbacks(this, results);
  }
  return result;
}
