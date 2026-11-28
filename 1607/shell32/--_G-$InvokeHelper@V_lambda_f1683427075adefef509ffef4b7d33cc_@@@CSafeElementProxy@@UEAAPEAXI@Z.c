/*
 * XREFs of ??_G?$InvokeHelper@V_lambda_f1683427075adefef509ffef4b7d33cc_@@@CSafeElementProxy@@UEAAPEAXI@Z @ 0x18046F780
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     _lambda_f1683427075adefef509ffef4b7d33cc_::__lambda_f1683427075adefef509ffef4b7d33cc_ @ 0x18046F1B8 (_lambda_f1683427075adefef509ffef4b7d33cc_--__lambda_f1683427075adefef509ffef4b7d33cc_.c)
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x180471B9C (-Release@CSafeElementProxy@@QEAAKXZ.c)
 */

CSafeElementProxy **__fastcall CSafeElementProxy::InvokeHelper<_lambda_f1683427075adefef509ffef4b7d33cc_>::`scalar deleting destructor'(
        CSafeElementProxy **lpMem,
        char a2)
{
  *lpMem = (CSafeElementProxy *)&CSafeElementProxy::InvokeHelper<_lambda_f1683427075adefef509ffef4b7d33cc_>::`vftable';
  CSafeElementProxy::Release(lpMem[15]);
  lambda_f1683427075adefef509ffef4b7d33cc_::__lambda_f1683427075adefef509ffef4b7d33cc_((__int64)(lpMem + 1));
  *lpMem = (CSafeElementProxy *)&ISafeElementProxyInvokeHelper::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
