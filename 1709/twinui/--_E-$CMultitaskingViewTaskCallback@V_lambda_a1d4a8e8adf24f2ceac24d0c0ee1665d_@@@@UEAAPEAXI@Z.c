/*
 * XREFs of ??_E?$CMultitaskingViewTaskCallback@V_lambda_a1d4a8e8adf24f2ceac24d0c0ee1665d_@@@@UEAAPEAXI@Z @ 0x1802E7820
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VFtmBase@23@UIMultitaskingViewTaskCallback@@@WRL@Microsoft@@UEAA@XZ @ 0x1800DB394 (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VFtmBase@23@UIMultitaskingViewTaskCall.c)
 *     _lambda_a1d4a8e8adf24f2ceac24d0c0ee1665d_::__lambda_a1d4a8e8adf24f2ceac24d0c0ee1665d_ @ 0x1802E7440 (_lambda_a1d4a8e8adf24f2ceac24d0c0ee1665d_--__lambda_a1d4a8e8adf24f2ceac24d0c0ee1665d_.c)
 */

CMultitaskingViewTaskCallback<<lambda_a1d4a8e8adf24f2ceac24d0c0ee1665d> > *__fastcall CMultitaskingViewTaskCallback<_lambda_a1d4a8e8adf24f2ceac24d0c0ee1665d_>::`vector deleting destructor'(
        CMultitaskingViewTaskCallback<<lambda_a1d4a8e8adf24f2ceac24d0c0ee1665d> > *this,
        char a2)
{
  lambda_a1d4a8e8adf24f2ceac24d0c0ee1665d_::__lambda_a1d4a8e8adf24f2ceac24d0c0ee1665d_((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_lambda);
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IMultitaskingViewTaskCallback>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IMultitaskingViewTaskCallback>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
