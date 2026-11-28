/*
 * XREFs of ??_E?$CDispatchNotification@V_lambda_6d63b24307e8dbf56959c6fde0623a82_@@@@UEAAPEAXI@Z @ 0x1803F2BB0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     _lambda_6d63b24307e8dbf56959c6fde0623a82_::__lambda_6d63b24307e8dbf56959c6fde0623a82_ @ 0x1803F24CC (_lambda_6d63b24307e8dbf56959c6fde0623a82_--__lambda_6d63b24307e8dbf56959c6fde0623a82_.c)
 */

__int64 *__fastcall CDispatchNotification<_lambda_6d63b24307e8dbf56959c6fde0623a82_>::`vector deleting destructor'(
        __int64 *lpMem,
        char a2)
{
  lambda_6d63b24307e8dbf56959c6fde0623a82_::__lambda_6d63b24307e8dbf56959c6fde0623a82_(lpMem + 2);
  *((_DWORD *)lpMem + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
