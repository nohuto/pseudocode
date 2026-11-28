/*
 * XREFs of ??_G?$InvokeHelper@V_lambda_42bbaa9e10778c0345acee950b86e7fe_@@@CSafeElementProxy@@UEAAPEAXI@Z @ 0x1803E1BA0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x1803E3EF8 (-Release@CSafeElementProxy@@QEAAKXZ.c)
 */

CSafeElementProxy **__fastcall CSafeElementProxy::InvokeHelper<_lambda_42bbaa9e10778c0345acee950b86e7fe_>::`scalar deleting destructor'(
        CSafeElementProxy **lpMem,
        char a2)
{
  *lpMem = (CSafeElementProxy *)&off_18051CE80;
  CSafeElementProxy::Release(lpMem[4]);
  *lpMem = (CSafeElementProxy *)&ISafeElementProxyInvokeHelper::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
