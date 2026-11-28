/*
 * XREFs of ??_E?$InvokeHelper@V_lambda_eeb5d5ca1df2cdf820c0031b23f102e6_@@@CSafeElementProxy@@UEAAPEAXI@Z @ 0x1803E1BF0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x1803E3EF8 (-Release@CSafeElementProxy@@QEAAKXZ.c)
 */

CSafeElementProxy **__fastcall CSafeElementProxy::InvokeHelper<_lambda_eeb5d5ca1df2cdf820c0031b23f102e6_>::`vector deleting destructor'(
        CSafeElementProxy **lpMem,
        char a2)
{
  *lpMem = (CSafeElementProxy *)&off_18051CE70;
  CSafeElementProxy::Release(lpMem[3]);
  *lpMem = (CSafeElementProxy *)&ISafeElementProxyInvokeHelper::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
