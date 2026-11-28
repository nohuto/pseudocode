/*
 * XREFs of ??_G?$InvokeHelper@V_lambda_63e8ebfa0a225d174f0540ad4b78040b_@@@CSafeElementProxy@@UEAAPEAXI@Z @ 0x1803AC2D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x1802BD83C (-Release@CSafeElementProxy@@QEAAKXZ.c)
 */

CSafeElementProxy::InvokeHelper<<lambda_63e8ebfa0a225d174f0540ad4b78040b> > *__fastcall CSafeElementProxy::InvokeHelper<_lambda_63e8ebfa0a225d174f0540ad4b78040b_>::`scalar deleting destructor'(
        CSafeElementProxy::InvokeHelper<<lambda_63e8ebfa0a225d174f0540ad4b78040b> > *this,
        char a2)
{
  this->__vftable = (CSafeElementProxy::InvokeHelper<<lambda_63e8ebfa0a225d174f0540ad4b78040b> >_vtbl *)CSafeElementProxy::InvokeHelper__lambda_63e8ebfa0a225d174f0540ad4b78040b___::_vftable_;
  CSafeElementProxy::Release(this->_pProxy);
  this->__vftable = (CSafeElementProxy::InvokeHelper<<lambda_63e8ebfa0a225d174f0540ad4b78040b> >_vtbl *)ISafeElementProxyInvokeHelper::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
