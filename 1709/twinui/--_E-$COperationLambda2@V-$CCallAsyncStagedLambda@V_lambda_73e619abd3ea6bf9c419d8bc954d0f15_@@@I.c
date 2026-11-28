/*
 * XREFs of ??_E?$COperationLambda2@V?$CCallAsyncStagedLambda@V_lambda_73e619abd3ea6bf9c419d8bc954d0f15_@@@Internal@Windows@@V?$CBasicResult@W4LaunchFileStatus@System@Windows@@$03@23@UIStorageFile@Storage@3@UILauncherOptions@System@3@@Internal@Windows@@UEAAPEAXI@Z @ 0x1801A31A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _lambda_73e619abd3ea6bf9c419d8bc954d0f15_::__lambda_73e619abd3ea6bf9c419d8bc954d0f15_ @ 0x1801A0F1C (_lambda_73e619abd3ea6bf9c419d8bc954d0f15_--__lambda_73e619abd3ea6bf9c419d8bc954d0f15_.c)
 */

Windows::Internal::COperationLambda2<Windows::Internal::CCallAsyncStagedLambda<<lambda_73e619abd3ea6bf9c419d8bc954d0f15> >,Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4>,Windows::Storage::IStorageFile,Windows::System::ILauncherOptions> *__fastcall Windows::Internal::COperationLambda2<Windows::Internal::CCallAsyncStagedLambda<_lambda_73e619abd3ea6bf9c419d8bc954d0f15_>,Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4>,Windows::Storage::IStorageFile,Windows::System::ILauncherOptions>::`vector deleting destructor'(
        Windows::Internal::COperationLambda2<Windows::Internal::CCallAsyncStagedLambda<<lambda_73e619abd3ea6bf9c419d8bc954d0f15> >,Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4>,Windows::Storage::IStorageFile,Windows::System::ILauncherOptions> *this,
        char a2)
{
  lambda_73e619abd3ea6bf9c419d8bc954d0f15_::__lambda_73e619abd3ea6bf9c419d8bc954d0f15_((__int64 *)&this->_call);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spMarshal2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spMarshal1);
  this->__vftable = (Windows::Internal::COperationLambda2<Windows::Internal::CCallAsyncStagedLambda<<lambda_73e619abd3ea6bf9c419d8bc954d0f15> >,Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4>,Windows::Storage::IStorageFile,Windows::System::ILauncherOptions>_vtbl *)Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4>>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
