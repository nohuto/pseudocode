/*
 * XREFs of ??_E?$CAnimationCallbackHandler@V_lambda_0688f707641f84dad399f01864cccda0_@@V_lambda_b0b710aa7dd78fb14938fbcb95e31413_@@@DCompThumbnailHelpers@@UEAAPEAXI@Z @ 0x18033A460
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

DCompThumbnailHelpers::CAnimationCallbackHandler<<lambda_0688f707641f84dad399f01864cccda0>,<lambda_b0b710aa7dd78fb14938fbcb95e31413> > *__fastcall DCompThumbnailHelpers::CAnimationCallbackHandler<_lambda_0688f707641f84dad399f01864cccda0_,_lambda_b0b710aa7dd78fb14938fbcb95e31413_>::`vector deleting destructor'(
        DCompThumbnailHelpers::CAnimationCallbackHandler<<lambda_0688f707641f84dad399f01864cccda0>,<lambda_b0b710aa7dd78fb14938fbcb95e31413> > *this,
        char a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spBatchCallback);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_postHandler);
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
