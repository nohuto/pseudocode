/*
 * XREFs of ??_G?$CVariableCurveChangeHandler@V_lambda_d334c30e8edae2b2a46b010c3d5b9b2b_@@@CDCompAbstractThumbnail@@UEAAPEAXI@Z @ 0x1800F5620
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUIAnimationVariableCurveChangeHandler2@@U?$InterfaceList@UIUIAnimationVariableOffset@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800F5500 (-Release@-$RuntimeClass@U-$InterfaceList@UIUIAnimationVariableCurveChangeHandler2@@U-$InterfaceL.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

CDCompAbstractThumbnail::CVariableCurveChangeHandler<<lambda_e5575181439bb1ee68c2355887a77cb6> > *__fastcall CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_d334c30e8edae2b2a46b010c3d5b9b2b_>::`scalar deleting destructor'(
        CDCompAbstractThumbnail::CVariableCurveChangeHandler<<lambda_e5575181439bb1ee68c2355887a77cb6> > *this,
        char a2)
{
  float *obj; // rcx

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spDevice);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spDeviceManager);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_handler);
  obj = this->_srgOffsets._obj;
  this->_srgOffsets._obj = 0LL;
  operator delete(obj);
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
