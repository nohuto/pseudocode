/*
 * XREFs of ??_E?$CDispatchNotification@V_lambda_7ef650f26fe411c1dbd48024cadbb3db_@@@@UEAAPEAXI@Z @ 0x1803F2BF0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     _lambda_7ef650f26fe411c1dbd48024cadbb3db_::__lambda_7ef650f26fe411c1dbd48024cadbb3db_ @ 0x1803F24F4 (_lambda_7ef650f26fe411c1dbd48024cadbb3db_--__lambda_7ef650f26fe411c1dbd48024cadbb3db_.c)
 */

__int64 *__fastcall CDispatchNotification<_lambda_7ef650f26fe411c1dbd48024cadbb3db_>::`vector deleting destructor'(
        __int64 *lpMem,
        char a2)
{
  lambda_7ef650f26fe411c1dbd48024cadbb3db_::__lambda_7ef650f26fe411c1dbd48024cadbb3db_(lpMem + 2);
  *((_DWORD *)lpMem + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
