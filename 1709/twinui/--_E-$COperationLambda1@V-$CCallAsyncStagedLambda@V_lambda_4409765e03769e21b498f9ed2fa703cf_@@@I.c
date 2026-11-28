/*
 * XREFs of ??_E?$COperationLambda1@V?$CCallAsyncStagedLambda@V_lambda_4409765e03769e21b498f9ed2fa703cf_@@@Internal@Windows@@VCUpdateFilesAsyncVectorViewResult@@UIPickerInitializationInfo@@@Internal@Windows@@UEAAPEAXI@Z @ 0x180371920
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

Windows::Internal::COperationLambda1<Windows::Internal::CCallAsyncStagedLambda<<lambda_4409765e03769e21b498f9ed2fa703cf> >,CUpdateFilesAsyncVectorViewResult,IPickerInitializationInfo> *__fastcall Windows::Internal::COperationLambda1<Windows::Internal::CCallAsyncStagedLambda<_lambda_4409765e03769e21b498f9ed2fa703cf_>,CUpdateFilesAsyncVectorViewResult,IPickerInitializationInfo>::`vector deleting destructor'(
        Windows::Internal::COperationLambda1<Windows::Internal::CCallAsyncStagedLambda<<lambda_4409765e03769e21b498f9ed2fa703cf> >,CUpdateFilesAsyncVectorViewResult,IPickerInitializationInfo> *this,
        char a2)
{
  CAsyncForwarder<CFilePickerInvoker> *ptr; // rcx

  ptr = this->_call._lambda.spAsyncForwarderFilePickerInvoker.ptr_;
  if ( ptr )
  {
    this->_call._lambda.spAsyncForwarderFilePickerInvoker.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spMarshal1);
  this->__vftable = (Windows::Internal::COperationLambda1<Windows::Internal::CCallAsyncStagedLambda<<lambda_4409765e03769e21b498f9ed2fa703cf> >,CUpdateFilesAsyncVectorViewResult,IPickerInitializationInfo>_vtbl *)Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4>>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
