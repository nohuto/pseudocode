/*
 * XREFs of ??_E?$CMultitaskingViewTaskCallback@V_lambda_d1f65fc19db0da3575ef250fdbb6a5aa_@@@@UEAAPEAXI@Z @ 0x1802E7090
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VFtmBase@23@UIMultitaskingViewTaskCallback@@@WRL@Microsoft@@UEAA@XZ @ 0x1800DB394 (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VFtmBase@23@UIMultitaskingViewTaskCall.c)
 */

CMultitaskingViewTaskCallback<<lambda_d1f65fc19db0da3575ef250fdbb6a5aa> > *__fastcall CMultitaskingViewTaskCallback<_lambda_d1f65fc19db0da3575ef250fdbb6a5aa_>::`vector deleting destructor'(
        CMultitaskingViewTaskCallback<<lambda_d1f65fc19db0da3575ef250fdbb6a5aa> > *this,
        char a2)
{
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_lambda);
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IMultitaskingViewTaskCallback>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IMultitaskingViewTaskCallback>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
