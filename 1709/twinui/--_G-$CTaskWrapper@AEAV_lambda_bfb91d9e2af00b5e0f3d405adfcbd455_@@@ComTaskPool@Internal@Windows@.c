/*
 * XREFs of ??_G?$CTaskWrapper@AEAV_lambda_bfb91d9e2af00b5e0f3d405adfcbd455_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1802D64F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_bfb91d9e2af00b5e0f3d405adfcbd455> &> *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_bfb91d9e2af00b5e0f3d405adfcbd455_ &>::`scalar deleting destructor'(
        Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_bfb91d9e2af00b5e0f3d405adfcbd455> &> *this,
        char a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_lambda.frame);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_lambda);
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
