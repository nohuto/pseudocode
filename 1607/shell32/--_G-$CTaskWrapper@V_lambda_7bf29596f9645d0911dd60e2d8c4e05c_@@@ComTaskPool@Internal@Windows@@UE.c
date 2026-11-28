/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_7bf29596f9645d0911dd60e2d8c4e05c_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180460D00
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     _lambda_7bf29596f9645d0911dd60e2d8c4e05c_::__lambda_7bf29596f9645d0911dd60e2d8c4e05c_ @ 0x1804608EC (_lambda_7bf29596f9645d0911dd60e2d8c4e05c_--__lambda_7bf29596f9645d0911dd60e2d8c4e05c_.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_7bf29596f9645d0911dd60e2d8c4e05c_>::`scalar deleting destructor'(
        _DWORD *lpMem,
        char a2)
{
  lambda_7bf29596f9645d0911dd60e2d8c4e05c_::__lambda_7bf29596f9645d0911dd60e2d8c4e05c_((__int64)(lpMem + 4));
  lpMem[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
