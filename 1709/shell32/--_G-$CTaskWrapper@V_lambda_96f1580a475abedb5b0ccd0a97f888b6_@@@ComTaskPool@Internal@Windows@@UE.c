/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_96f1580a475abedb5b0ccd0a97f888b6_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180110670
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     _lambda_96f1580a475abedb5b0ccd0a97f888b6_::__lambda_96f1580a475abedb5b0ccd0a97f888b6_ @ 0x18010FE00 (_lambda_96f1580a475abedb5b0ccd0a97f888b6_--__lambda_96f1580a475abedb5b0ccd0a97f888b6_.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_96f1580a475abedb5b0ccd0a97f888b6_>::`scalar deleting destructor'(
        _DWORD *lpMem,
        char a2)
{
  lambda_96f1580a475abedb5b0ccd0a97f888b6_::__lambda_96f1580a475abedb5b0ccd0a97f888b6_((__int64)(lpMem + 4));
  lpMem[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
