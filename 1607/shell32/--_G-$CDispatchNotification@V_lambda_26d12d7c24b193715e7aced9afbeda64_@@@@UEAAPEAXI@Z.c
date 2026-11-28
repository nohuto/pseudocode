/*
 * XREFs of ??_G?$CDispatchNotification@V_lambda_26d12d7c24b193715e7aced9afbeda64_@@@@UEAAPEAXI@Z @ 0x1803F2B70
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     _lambda_26d12d7c24b193715e7aced9afbeda64_::__lambda_26d12d7c24b193715e7aced9afbeda64_ @ 0x1803F249C (_lambda_26d12d7c24b193715e7aced9afbeda64_--__lambda_26d12d7c24b193715e7aced9afbeda64_.c)
 */

__int64 *__fastcall CDispatchNotification<_lambda_26d12d7c24b193715e7aced9afbeda64_>::`scalar deleting destructor'(
        __int64 *lpMem,
        char a2)
{
  lambda_26d12d7c24b193715e7aced9afbeda64_::__lambda_26d12d7c24b193715e7aced9afbeda64_(lpMem + 2);
  *((_DWORD *)lpMem + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
