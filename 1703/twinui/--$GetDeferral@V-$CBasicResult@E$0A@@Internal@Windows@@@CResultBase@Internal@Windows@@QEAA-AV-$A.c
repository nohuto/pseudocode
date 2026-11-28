/*
 * XREFs of ??$GetDeferral@V?$CBasicResult@E$0A@@Internal@Windows@@@CResultBase@Internal@Windows@@QEAA?AV?$AsyncDeferral@V?$CBasicResult@E$0A@@Internal@Windows@@@12@AEAV?$CBasicResult@E$0A@@12@@Z @ 0x1801A6C18
 * Callers:
 *     _lambda_03b3fdfd46fdb5f4f65f1948e2841a48_::operator() @ 0x1801A9934 (_lambda_03b3fdfd46fdb5f4f65f1948e2841a48_--operator().c)
 *     _lambda_0b3c22d4557baadd561146870ec5a239_::operator() @ 0x1801A9BEC (_lambda_0b3c22d4557baadd561146870ec5a239_--operator().c)
 *     _lambda_6d61553ad5aa0eb2119b567b3f9233af_::operator() @ 0x1801A9D90 (_lambda_6d61553ad5aa0eb2119b567b3f9233af_--operator().c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

Windows::Internal::AsyncDeferral<Windows::Internal::CHSTRINGResult> *__fastcall Windows::Internal::CResultBase::GetDeferral<Windows::Internal::CBasicResult<unsigned char,0>>(
        Windows::Internal::CResultBase *this,
        Windows::Internal::AsyncDeferral<Windows::Internal::CHSTRINGResult> *result,
        Windows::Internal::CHSTRINGResult *a3)
{
  Windows::Internal::IAsyncDeferral *ptr; // rax
  Microsoft::WRL::ComPtr<Windows::Internal::IAsyncDeferral> spDeferral; // [rsp+30h] [rbp+8h] BYREF

  spDeferral.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDeferral);
  this->_wpAsyncInfo->QueryInterface(
    this->_wpAsyncInfo,
    &GUID_5fb52445_1407_4f25_9aa4_ac25bb3a9606,
    (void **)&spDeferral);
  ptr = spDeferral.ptr_;
  this->_fDeferred = 1;
  result->_result = a3;
  result->_spDeferral.ptr_ = ptr;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&result->_spDeferral);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDeferral);
  return result;
}
