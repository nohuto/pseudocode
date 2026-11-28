/*
 * XREFs of ??_E?$COperationLambda2@V?$CCallAsyncStagedLambda@V_lambda_8c36aea1ec6999dfd6ecf5ea5c785b92_@@@Internal@Windows@@V?$CBasicResult@E$0A@@23@UIShellItem@@U5@@Internal@Windows@@UEAAPEAXI@Z @ 0x1804508E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CMarshaledInterface@@QEAA@XZ @ 0x18008AF10 (--1CMarshaledInterface@@QEAA@XZ.c)
 *     ??1AsyncWindowOperation@Internal@Windows@@QEAA@XZ @ 0x1801C3E98 (--1AsyncWindowOperation@Internal@Windows@@QEAA@XZ.c)
 */

Windows::Internal::COperationLambda2<Windows::Internal::CCallAsyncStagedLambda<<lambda_8c36aea1ec6999dfd6ecf5ea5c785b92> >,Windows::Internal::CBasicResult<unsigned char,0>,IShellItem,IShellItem> *__fastcall Windows::Internal::COperationLambda2<Windows::Internal::CCallAsyncStagedLambda<_lambda_8c36aea1ec6999dfd6ecf5ea5c785b92_>,Windows::Internal::CBasicResult<unsigned char,0>,IShellItem,IShellItem>::`vector deleting destructor'(
        Windows::Internal::COperationLambda2<Windows::Internal::CCallAsyncStagedLambda<<lambda_8c36aea1ec6999dfd6ecf5ea5c785b92> >,Windows::Internal::CBasicResult<unsigned char,0>,IShellItem,IShellItem> *this,
        char a2)
{
  Windows::Internal::AsyncWindowOperation::~AsyncWindowOperation(&this->_call._lambda.awo);
  CMarshaledInterface::~CMarshaledInterface(&this->_call._lambda.spThis._marshal);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spMarshal2);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spMarshal1);
  this->__vftable = (Windows::Internal::COperationLambda2<Windows::Internal::CCallAsyncStagedLambda<<lambda_8c36aea1ec6999dfd6ecf5ea5c785b92> >,Windows::Internal::CBasicResult<unsigned char,0>,IShellItem,IShellItem>_vtbl *)Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4>>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
