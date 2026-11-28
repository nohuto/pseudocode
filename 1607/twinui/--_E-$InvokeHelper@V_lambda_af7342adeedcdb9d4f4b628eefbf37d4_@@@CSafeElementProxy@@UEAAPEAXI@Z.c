/*
 * XREFs of ??_E?$InvokeHelper@V_lambda_af7342adeedcdb9d4f4b628eefbf37d4_@@@CSafeElementProxy@@UEAAPEAXI@Z @ 0x1805B5230
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x1803F705C (-Release@CSafeElementProxy@@QEAAKXZ.c)
 */

CSafeElementProxy **__fastcall CSafeElementProxy::InvokeHelper<_lambda_af7342adeedcdb9d4f4b628eefbf37d4_>::`vector deleting destructor'(
        CSafeElementProxy **a1,
        char a2)
{
  *a1 = (CSafeElementProxy *)&CSafeElementProxy::InvokeHelper<_lambda_af7342adeedcdb9d4f4b628eefbf37d4_>::`vftable';
  CSafeElementProxy::Release(a1[2]);
  *a1 = (CSafeElementProxy *)&ISafeElementProxyInvokeHelper::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
