/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_f532b821b2f5958de18c992cecb38fec_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1805738C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     _lambda_f532b821b2f5958de18c992cecb38fec_::__lambda_f532b821b2f5958de18c992cecb38fec_ @ 0x180571E38 (_lambda_f532b821b2f5958de18c992cecb38fec_--__lambda_f532b821b2f5958de18c992cecb38fec_.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_f532b821b2f5958de18c992cecb38fec_>::`scalar deleting destructor'(
        _DWORD *lpMem,
        char a2)
{
  lambda_f532b821b2f5958de18c992cecb38fec_::__lambda_f532b821b2f5958de18c992cecb38fec_((__int64)(lpMem + 4));
  lpMem[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
