/*
 * XREFs of ??_E?$COperationLambda1@V?$CCallAsyncStagedLambda@V_lambda_7fcf3782870838d873d2019922978636_@@@Internal@Windows@@V?$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@UIShellItem@@@Internal@Windows@@UEAAPEAXI@Z @ 0x180450890
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _lambda_7fcf3782870838d873d2019922978636_::__lambda_7fcf3782870838d873d2019922978636_ @ 0x18044FFB4 (_lambda_7fcf3782870838d873d2019922978636_--__lambda_7fcf3782870838d873d2019922978636_.c)
 */

Windows::Internal::COperationLambda1<Windows::Internal::CCallAsyncStagedLambda<<lambda_7fcf3782870838d873d2019922978636> >,CStorageItemResult<Windows::Storage::IStorageFolder>,IShellItem> *__fastcall Windows::Internal::COperationLambda1<Windows::Internal::CCallAsyncStagedLambda<_lambda_7fcf3782870838d873d2019922978636_>,CStorageItemResult<Windows::Storage::IStorageFolder>,IShellItem>::`vector deleting destructor'(
        Windows::Internal::COperationLambda1<Windows::Internal::CCallAsyncStagedLambda<<lambda_7fcf3782870838d873d2019922978636> >,CStorageItemResult<Windows::Storage::IStorageFolder>,IShellItem> *this,
        char a2)
{
  lambda_7fcf3782870838d873d2019922978636_::__lambda_7fcf3782870838d873d2019922978636_((__int64 *)&this->_call);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spMarshal1);
  this->__vftable = (Windows::Internal::COperationLambda1<Windows::Internal::CCallAsyncStagedLambda<<lambda_7fcf3782870838d873d2019922978636> >,CStorageItemResult<Windows::Storage::IStorageFolder>,IShellItem>_vtbl *)Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4>>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
