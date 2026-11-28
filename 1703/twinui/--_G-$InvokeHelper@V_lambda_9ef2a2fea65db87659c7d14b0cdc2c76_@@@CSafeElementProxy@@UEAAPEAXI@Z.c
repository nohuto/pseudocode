/*
 * XREFs of ??_G?$InvokeHelper@V_lambda_9ef2a2fea65db87659c7d14b0cdc2c76_@@@CSafeElementProxy@@UEAAPEAXI@Z @ 0x1804ED320
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x1802E9A74 (-Release@CSafeElementProxy@@QEAAKXZ.c)
 */

CSafeElementProxy::InvokeHelper<<lambda_9ef2a2fea65db87659c7d14b0cdc2c76> > *__fastcall CSafeElementProxy::InvokeHelper<_lambda_9ef2a2fea65db87659c7d14b0cdc2c76_>::`scalar deleting destructor'(
        CSafeElementProxy::InvokeHelper<<lambda_9ef2a2fea65db87659c7d14b0cdc2c76> > *this,
        char a2)
{
  this->__vftable = (CSafeElementProxy::InvokeHelper<<lambda_9ef2a2fea65db87659c7d14b0cdc2c76> >_vtbl *)CSafeElementProxy::InvokeHelper__lambda_9ef2a2fea65db87659c7d14b0cdc2c76___::_vftable_;
  CSafeElementProxy::Release(this->_pProxy);
  this->__vftable = (CSafeElementProxy::InvokeHelper<<lambda_9ef2a2fea65db87659c7d14b0cdc2c76> >_vtbl *)ISafeElementProxyInvokeHelper::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
