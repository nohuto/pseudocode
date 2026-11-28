/*
 * XREFs of ??_E?$CDispatchNotification@V_lambda_b62b57cb627ecc77a35b5e251ce4857a_@@@@UEAAPEAXI@Z @ 0x1803F2C30
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     _lambda_b62b57cb627ecc77a35b5e251ce4857a_::__lambda_b62b57cb627ecc77a35b5e251ce4857a_ @ 0x1803F251C (_lambda_b62b57cb627ecc77a35b5e251ce4857a_--__lambda_b62b57cb627ecc77a35b5e251ce4857a_.c)
 */

_DWORD *__fastcall CDispatchNotification<_lambda_b62b57cb627ecc77a35b5e251ce4857a_>::`vector deleting destructor'(
        _DWORD *lpMem,
        char a2)
{
  lambda_b62b57cb627ecc77a35b5e251ce4857a_::__lambda_b62b57cb627ecc77a35b5e251ce4857a_((__int64)(lpMem + 4));
  lpMem[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
