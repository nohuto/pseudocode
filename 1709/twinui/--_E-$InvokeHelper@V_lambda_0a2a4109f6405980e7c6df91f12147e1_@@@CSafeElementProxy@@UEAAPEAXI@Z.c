/*
 * XREFs of ??_E?$InvokeHelper@V_lambda_0a2a4109f6405980e7c6df91f12147e1_@@@CSafeElementProxy@@UEAAPEAXI@Z @ 0x1803D8D10
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x1802BD83C (-Release@CSafeElementProxy@@QEAAKXZ.c)
 */

CSafeElementProxy::InvokeHelper<<lambda_0a2a4109f6405980e7c6df91f12147e1> > *__fastcall CSafeElementProxy::InvokeHelper<_lambda_0a2a4109f6405980e7c6df91f12147e1_>::`vector deleting destructor'(
        CSafeElementProxy::InvokeHelper<<lambda_0a2a4109f6405980e7c6df91f12147e1> > *this,
        char a2)
{
  this->__vftable = (CSafeElementProxy::InvokeHelper<<lambda_0a2a4109f6405980e7c6df91f12147e1> >_vtbl *)CSafeElementProxy::InvokeHelper__lambda_0a2a4109f6405980e7c6df91f12147e1___::_vftable_;
  CSafeElementProxy::Release(this->_pProxy);
  this->__vftable = (CSafeElementProxy::InvokeHelper<<lambda_0a2a4109f6405980e7c6df91f12147e1> >_vtbl *)ISafeElementProxyInvokeHelper::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
