/*
 * XREFs of ??_G?$InvokeHelper@V_lambda_553d1f4d90a97503dcbe0a11d4afb7d3_@@@CSafeElementProxy@@UEAAPEAXI@Z @ 0x1803D8D60
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x1802BD83C (-Release@CSafeElementProxy@@QEAAKXZ.c)
 */

CSafeElementProxy::InvokeHelper<<lambda_553d1f4d90a97503dcbe0a11d4afb7d3> > *__fastcall CSafeElementProxy::InvokeHelper<_lambda_553d1f4d90a97503dcbe0a11d4afb7d3_>::`scalar deleting destructor'(
        CSafeElementProxy::InvokeHelper<<lambda_553d1f4d90a97503dcbe0a11d4afb7d3> > *this,
        char a2)
{
  this->__vftable = (CSafeElementProxy::InvokeHelper<<lambda_553d1f4d90a97503dcbe0a11d4afb7d3> >_vtbl *)CSafeElementProxy::InvokeHelper__lambda_553d1f4d90a97503dcbe0a11d4afb7d3___::_vftable_;
  CSafeElementProxy::Release(this->_pProxy);
  this->__vftable = (CSafeElementProxy::InvokeHelper<<lambda_553d1f4d90a97503dcbe0a11d4afb7d3> >_vtbl *)ISafeElementProxyInvokeHelper::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
