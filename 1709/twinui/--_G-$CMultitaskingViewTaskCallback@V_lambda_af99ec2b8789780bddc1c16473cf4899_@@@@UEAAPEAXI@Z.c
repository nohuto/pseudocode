/*
 * XREFs of ??_G?$CMultitaskingViewTaskCallback@V_lambda_af99ec2b8789780bddc1c16473cf4899_@@@@UEAAPEAXI@Z @ 0x1803ECC70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CMarshaledInterface@@QEAA@XZ @ 0x18003EFCC (--1CMarshaledInterface@@QEAA@XZ.c)
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VFtmBase@23@UIMultitaskingViewTaskCallback@@@WRL@Microsoft@@UEAA@XZ @ 0x1800DB394 (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VFtmBase@23@UIMultitaskingViewTaskCall.c)
 */

CMultitaskingViewTaskCallback<<lambda_af99ec2b8789780bddc1c16473cf4899> > *__fastcall CMultitaskingViewTaskCallback<_lambda_af99ec2b8789780bddc1c16473cf4899_>::`scalar deleting destructor'(
        CMultitaskingViewTaskCallback<<lambda_af99ec2b8789780bddc1c16473cf4899> > *this,
        char a2)
{
  CMarshaledInterface::~CMarshaledInterface(&this->_lambda.spMarshalledSnapAssistCallback);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_lambda.spFilteredCollection);
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IMultitaskingViewTaskCallback>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IMultitaskingViewTaskCallback>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
