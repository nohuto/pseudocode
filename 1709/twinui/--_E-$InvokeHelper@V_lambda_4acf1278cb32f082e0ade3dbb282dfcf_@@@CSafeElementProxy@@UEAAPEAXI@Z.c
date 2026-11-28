/*
 * XREFs of ??_E?$InvokeHelper@V_lambda_4acf1278cb32f082e0ade3dbb282dfcf_@@@CSafeElementProxy@@UEAAPEAXI@Z @ 0x1803B00F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x1802BD83C (-Release@CSafeElementProxy@@QEAAKXZ.c)
 */

CSafeElementProxy::InvokeHelper<<lambda_4acf1278cb32f082e0ade3dbb282dfcf> > *__fastcall CSafeElementProxy::InvokeHelper<_lambda_4acf1278cb32f082e0ade3dbb282dfcf_>::`vector deleting destructor'(
        CSafeElementProxy::InvokeHelper<<lambda_4acf1278cb32f082e0ade3dbb282dfcf> > *this,
        char a2)
{
  this->__vftable = (CSafeElementProxy::InvokeHelper<<lambda_4acf1278cb32f082e0ade3dbb282dfcf> >_vtbl *)CSafeElementProxy::InvokeHelper__lambda_4acf1278cb32f082e0ade3dbb282dfcf___::_vftable_;
  CSafeElementProxy::Release(this->_pProxy);
  this->__vftable = (CSafeElementProxy::InvokeHelper<<lambda_4acf1278cb32f082e0ade3dbb282dfcf> >_vtbl *)ISafeElementProxyInvokeHelper::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
