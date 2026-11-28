/*
 * XREFs of ??_E?$CMultitaskingViewTaskCallback@V_lambda_43df40ce1cd126620c0db0eea95de174_@@@@UEAAPEAXI@Z @ 0x1803ECC40
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VFtmBase@23@UIMultitaskingViewTaskCallback@@@WRL@Microsoft@@UEAA@XZ @ 0x1800DB394 (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VFtmBase@23@UIMultitaskingViewTaskCall.c)
 */

CMultitaskingViewTaskCallback<<lambda_43df40ce1cd126620c0db0eea95de174> > *__fastcall CMultitaskingViewTaskCallback<_lambda_43df40ce1cd126620c0db0eea95de174_>::`vector deleting destructor'(
        CMultitaskingViewTaskCallback<<lambda_43df40ce1cd126620c0db0eea95de174> > *this,
        char a2)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IMultitaskingViewTaskCallback>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IMultitaskingViewTaskCallback>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
