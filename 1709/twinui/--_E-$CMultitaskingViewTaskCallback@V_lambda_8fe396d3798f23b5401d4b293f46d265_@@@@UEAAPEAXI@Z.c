/*
 * XREFs of ??_E?$CMultitaskingViewTaskCallback@V_lambda_8fe396d3798f23b5401d4b293f46d265_@@@@UEAAPEAXI@Z @ 0x1802A4CB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

CMultitaskingViewTaskCallback<<lambda_8fe396d3798f23b5401d4b293f46d265> > *__fastcall CMultitaskingViewTaskCallback<_lambda_8fe396d3798f23b5401d4b293f46d265_>::`vector deleting destructor'(
        CMultitaskingViewTaskCallback<<lambda_8fe396d3798f23b5401d4b293f46d265> > *this,
        char a2)
{
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_lambda.activeView);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_lambda);
  this->refcount_ = -1073741823;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->marshaller_);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
