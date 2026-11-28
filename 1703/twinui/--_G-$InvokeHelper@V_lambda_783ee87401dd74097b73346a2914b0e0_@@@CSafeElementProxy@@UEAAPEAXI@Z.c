/*
 * XREFs of ??_G?$InvokeHelper@V_lambda_783ee87401dd74097b73346a2914b0e0_@@@CSafeElementProxy@@UEAAPEAXI@Z @ 0x1804C4E20
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x1802E9A74 (-Release@CSafeElementProxy@@QEAAKXZ.c)
 */

CSafeElementProxy::InvokeHelper<<lambda_783ee87401dd74097b73346a2914b0e0> > *__fastcall CSafeElementProxy::InvokeHelper<_lambda_783ee87401dd74097b73346a2914b0e0_>::`scalar deleting destructor'(
        CSafeElementProxy::InvokeHelper<<lambda_783ee87401dd74097b73346a2914b0e0> > *this,
        char a2)
{
  this->__vftable = (CSafeElementProxy::InvokeHelper<<lambda_783ee87401dd74097b73346a2914b0e0> >_vtbl *)CSafeElementProxy::InvokeHelper__lambda_783ee87401dd74097b73346a2914b0e0___::_vftable_;
  CSafeElementProxy::Release(this->_pProxy);
  this->__vftable = (CSafeElementProxy::InvokeHelper<<lambda_783ee87401dd74097b73346a2914b0e0> >_vtbl *)ISafeElementProxyInvokeHelper::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
