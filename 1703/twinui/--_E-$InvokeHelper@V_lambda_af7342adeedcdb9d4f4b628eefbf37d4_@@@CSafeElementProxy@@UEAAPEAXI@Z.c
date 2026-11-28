/*
 * XREFs of ??_E?$InvokeHelper@V_lambda_af7342adeedcdb9d4f4b628eefbf37d4_@@@CSafeElementProxy@@UEAAPEAXI@Z @ 0x1804ED370
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x1802E9A74 (-Release@CSafeElementProxy@@QEAAKXZ.c)
 */

CSafeElementProxy::InvokeHelper<<lambda_af7342adeedcdb9d4f4b628eefbf37d4> > *__fastcall CSafeElementProxy::InvokeHelper<_lambda_af7342adeedcdb9d4f4b628eefbf37d4_>::`vector deleting destructor'(
        CSafeElementProxy::InvokeHelper<<lambda_af7342adeedcdb9d4f4b628eefbf37d4> > *this,
        char a2)
{
  this->__vftable = (CSafeElementProxy::InvokeHelper<<lambda_af7342adeedcdb9d4f4b628eefbf37d4> >_vtbl *)CSafeElementProxy::InvokeHelper__lambda_af7342adeedcdb9d4f4b628eefbf37d4___::_vftable_;
  CSafeElementProxy::Release(this->_pProxy);
  this->__vftable = (CSafeElementProxy::InvokeHelper<<lambda_af7342adeedcdb9d4f4b628eefbf37d4> >_vtbl *)ISafeElementProxyInvokeHelper::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
