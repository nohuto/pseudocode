/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_dcc052f9d7bd5a3d2e573e4a89fdc876_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180453CD0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     _lambda_dcc052f9d7bd5a3d2e573e4a89fdc876_::__lambda_dcc052f9d7bd5a3d2e573e4a89fdc876_ @ 0x180453AF0 (_lambda_dcc052f9d7bd5a3d2e573e4a89fdc876_--__lambda_dcc052f9d7bd5a3d2e573e4a89fdc876_.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_dcc052f9d7bd5a3d2e573e4a89fdc876_>::`scalar deleting destructor'(
        _DWORD *lpMem,
        char a2)
{
  lambda_dcc052f9d7bd5a3d2e573e4a89fdc876_::__lambda_dcc052f9d7bd5a3d2e573e4a89fdc876_((__int64)(lpMem + 4));
  lpMem[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
