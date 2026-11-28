/*
 * XREFs of ??_E?$ObservablePropertyCallback@V_lambda_8bd75da1babdf090c14b71f52068b8be_@@@@UEAAPEAXI@Z @ 0x1803018D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

CPickerControllerInProcServer *__fastcall ObservablePropertyCallback<_lambda_8bd75da1babdf090c14b71f52068b8be_>::`vector deleting destructor'(
        CPickerControllerInProcServer *this,
        char a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spController);
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
