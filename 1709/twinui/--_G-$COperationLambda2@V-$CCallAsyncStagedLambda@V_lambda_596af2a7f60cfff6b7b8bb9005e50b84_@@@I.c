/*
 * XREFs of ??_G?$COperationLambda2@V?$CCallAsyncStagedLambda@V_lambda_596af2a7f60cfff6b7b8bb9005e50b84_@@@Internal@Windows@@V?$CBasicResult@W4LaunchUriStatus@System@Windows@@$02@23@UIUriRuntimeClass@Foundation@3@UILauncherOptions@System@3@@Internal@Windows@@UEAAPEAXI@Z @ 0x1801A3240
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _lambda_596af2a7f60cfff6b7b8bb9005e50b84_::__lambda_596af2a7f60cfff6b7b8bb9005e50b84_ @ 0x1801A1060 (_lambda_596af2a7f60cfff6b7b8bb9005e50b84_--__lambda_596af2a7f60cfff6b7b8bb9005e50b84_.c)
 */

Windows::Internal::COperationLambda2<Windows::Internal::CCallAsyncStagedLambda<<lambda_596af2a7f60cfff6b7b8bb9005e50b84> >,Windows::Internal::CBasicResult<enum Windows::System::LaunchUriStatus,3>,Windows::Foundation::IUriRuntimeClass,Windows::System::ILauncherOptions> *__fastcall Windows::Internal::COperationLambda2<Windows::Internal::CCallAsyncStagedLambda<_lambda_596af2a7f60cfff6b7b8bb9005e50b84_>,Windows::Internal::CBasicResult<enum Windows::System::LaunchUriStatus,3>,Windows::Foundation::IUriRuntimeClass,Windows::System::ILauncherOptions>::`scalar deleting destructor'(
        Windows::Internal::COperationLambda2<Windows::Internal::CCallAsyncStagedLambda<<lambda_596af2a7f60cfff6b7b8bb9005e50b84> >,Windows::Internal::CBasicResult<enum Windows::System::LaunchUriStatus,3>,Windows::Foundation::IUriRuntimeClass,Windows::System::ILauncherOptions> *this,
        char a2)
{
  lambda_596af2a7f60cfff6b7b8bb9005e50b84_::__lambda_596af2a7f60cfff6b7b8bb9005e50b84_((__int64 *)&this->_call);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spMarshal2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spMarshal1);
  this->__vftable = (Windows::Internal::COperationLambda2<Windows::Internal::CCallAsyncStagedLambda<<lambda_596af2a7f60cfff6b7b8bb9005e50b84> >,Windows::Internal::CBasicResult<enum Windows::System::LaunchUriStatus,3>,Windows::Foundation::IUriRuntimeClass,Windows::System::ILauncherOptions>_vtbl *)Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4>>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
