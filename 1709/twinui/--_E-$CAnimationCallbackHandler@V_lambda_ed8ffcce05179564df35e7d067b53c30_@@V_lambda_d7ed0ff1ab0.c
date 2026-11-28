/*
 * XREFs of ??_E?$CAnimationCallbackHandler@V_lambda_ed8ffcce05179564df35e7d067b53c30_@@V_lambda_d7ed0ff1ab0fb52f1367a70480edc44d_@@@DCompThumbnailHelpers@@UEAAPEAXI@Z @ 0x18045C760
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

DCompThumbnailHelpers::CAnimationCallbackHandler<<lambda_ed8ffcce05179564df35e7d067b53c30>,<lambda_d7ed0ff1ab0fb52f1367a70480edc44d> > *__fastcall DCompThumbnailHelpers::CAnimationCallbackHandler<_lambda_ed8ffcce05179564df35e7d067b53c30_,_lambda_d7ed0ff1ab0fb52f1367a70480edc44d_>::`vector deleting destructor'(
        DCompThumbnailHelpers::CAnimationCallbackHandler<<lambda_ed8ffcce05179564df35e7d067b53c30>,<lambda_d7ed0ff1ab0fb52f1367a70480edc44d> > *this,
        char a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spBatchCallback);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_postHandler);
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
