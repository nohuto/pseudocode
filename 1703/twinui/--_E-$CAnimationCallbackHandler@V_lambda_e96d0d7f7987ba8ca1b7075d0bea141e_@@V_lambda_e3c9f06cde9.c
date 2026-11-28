/*
 * XREFs of ??_E?$CAnimationCallbackHandler@V_lambda_e96d0d7f7987ba8ca1b7075d0bea141e_@@V_lambda_e3c9f06cde9c3d76a9f3b8b1ca1164d3_@@@DCompThumbnailHelpers@@UEAAPEAXI@Z @ 0x1803402E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

DCompThumbnailHelpers::CAnimationCallbackHandler<<lambda_e96d0d7f7987ba8ca1b7075d0bea141e>,<lambda_e3c9f06cde9c3d76a9f3b8b1ca1164d3> > *__fastcall DCompThumbnailHelpers::CAnimationCallbackHandler<_lambda_e96d0d7f7987ba8ca1b7075d0bea141e_,_lambda_e3c9f06cde9c3d76a9f3b8b1ca1164d3_>::`vector deleting destructor'(
        DCompThumbnailHelpers::CAnimationCallbackHandler<<lambda_e96d0d7f7987ba8ca1b7075d0bea141e>,<lambda_e3c9f06cde9c3d76a9f3b8b1ca1164d3> > *this,
        char a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spBatchCallback);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_postHandler);
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
