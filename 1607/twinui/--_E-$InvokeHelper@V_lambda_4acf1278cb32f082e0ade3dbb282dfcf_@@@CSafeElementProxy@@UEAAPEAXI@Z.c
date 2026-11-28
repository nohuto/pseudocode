/*
 * XREFs of ??_E?$InvokeHelper@V_lambda_4acf1278cb32f082e0ade3dbb282dfcf_@@@CSafeElementProxy@@UEAAPEAXI@Z @ 0x1804CD570
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x1803F705C (-Release@CSafeElementProxy@@QEAAKXZ.c)
 */

CSafeElementProxy **__fastcall CSafeElementProxy::InvokeHelper<_lambda_4acf1278cb32f082e0ade3dbb282dfcf_>::`vector deleting destructor'(
        CSafeElementProxy **a1,
        char a2)
{
  *a1 = (CSafeElementProxy *)&CSafeElementProxy::InvokeHelper<_lambda_4acf1278cb32f082e0ade3dbb282dfcf_>::`vftable';
  CSafeElementProxy::Release(a1[3]);
  *a1 = (CSafeElementProxy *)&ISafeElementProxyInvokeHelper::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
