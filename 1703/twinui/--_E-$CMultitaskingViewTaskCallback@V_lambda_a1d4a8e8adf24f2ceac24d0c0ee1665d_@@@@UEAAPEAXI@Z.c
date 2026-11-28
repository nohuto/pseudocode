/*
 * XREFs of ??_E?$CMultitaskingViewTaskCallback@V_lambda_a1d4a8e8adf24f2ceac24d0c0ee1665d_@@@@UEAAPEAXI@Z @ 0x180314770
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@$00$00@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800570D0 (--1-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@VFtmBase@WRL@Micr.c)
 *     _lambda_a1d4a8e8adf24f2ceac24d0c0ee1665d_::__lambda_a1d4a8e8adf24f2ceac24d0c0ee1665d_ @ 0x180314390 (_lambda_a1d4a8e8adf24f2ceac24d0c0ee1665d_--__lambda_a1d4a8e8adf24f2ceac24d0c0ee1665d_.c)
 */

CMultitaskingViewTaskCallback<<lambda_a1d4a8e8adf24f2ceac24d0c0ee1665d> > *__fastcall CMultitaskingViewTaskCallback<_lambda_a1d4a8e8adf24f2ceac24d0c0ee1665d_>::`vector deleting destructor'(
        CMultitaskingViewTaskCallback<<lambda_a1d4a8e8adf24f2ceac24d0c0ee1665d> > *this,
        char a2)
{
  lambda_a1d4a8e8adf24f2ceac24d0c0ee1665d_::__lambda_a1d4a8e8adf24f2ceac24d0c0ee1665d_((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_lambda);
  this->refcount_ = -1073741823;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
