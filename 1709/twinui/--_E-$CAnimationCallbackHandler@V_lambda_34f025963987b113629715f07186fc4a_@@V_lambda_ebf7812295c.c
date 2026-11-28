/*
 * XREFs of ??_E?$CAnimationCallbackHandler@V_lambda_34f025963987b113629715f07186fc4a_@@V_lambda_ebf7812295cd6a46fe62472baa772b73_@@@DCompThumbnailHelpers@@UEAAPEAXI@Z @ 0x180313D30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

DCompThumbnailHelpers::CAnimationCallbackHandler<<lambda_34f025963987b113629715f07186fc4a>,<lambda_ebf7812295cd6a46fe62472baa772b73> > *__fastcall DCompThumbnailHelpers::CAnimationCallbackHandler<_lambda_34f025963987b113629715f07186fc4a_,_lambda_ebf7812295cd6a46fe62472baa772b73_>::`vector deleting destructor'(
        DCompThumbnailHelpers::CAnimationCallbackHandler<<lambda_34f025963987b113629715f07186fc4a>,<lambda_ebf7812295cd6a46fe62472baa772b73> > *this,
        char a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spBatchCallback);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_postHandler);
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
