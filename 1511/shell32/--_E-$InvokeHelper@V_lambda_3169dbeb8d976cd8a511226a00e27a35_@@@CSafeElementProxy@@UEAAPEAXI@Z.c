/*
 * XREFs of ??_E?$InvokeHelper@V_lambda_3169dbeb8d976cd8a511226a00e27a35_@@@CSafeElementProxy@@UEAAPEAXI@Z @ 0x180471E00
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x18047437C (-Release@CSafeElementProxy@@QEAAKXZ.c)
 */

CSafeElementProxy **__fastcall CSafeElementProxy::InvokeHelper<_lambda_3169dbeb8d976cd8a511226a00e27a35_>::`vector deleting destructor'(
        CSafeElementProxy **lpMem,
        char a2)
{
  *lpMem = (CSafeElementProxy *)&CSafeElementProxy::InvokeHelper<_lambda_3169dbeb8d976cd8a511226a00e27a35_>::`vftable';
  CSafeElementProxy::Release(lpMem[4]);
  *lpMem = (CSafeElementProxy *)&ISafeElementProxyInvokeHelper::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
