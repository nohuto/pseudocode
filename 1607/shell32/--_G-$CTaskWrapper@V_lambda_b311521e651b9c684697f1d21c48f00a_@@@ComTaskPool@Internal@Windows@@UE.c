/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_b311521e651b9c684697f1d21c48f00a_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180316BB0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     _lambda_b311521e651b9c684697f1d21c48f00a_::__lambda_b311521e651b9c684697f1d21c48f00a_ @ 0x1803169CC (_lambda_b311521e651b9c684697f1d21c48f00a_--__lambda_b311521e651b9c684697f1d21c48f00a_.c)
 */

__int64 *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_b311521e651b9c684697f1d21c48f00a_>::`scalar deleting destructor'(
        __int64 *lpMem,
        char a2)
{
  lambda_b311521e651b9c684697f1d21c48f00a_::__lambda_b311521e651b9c684697f1d21c48f00a_(lpMem + 2);
  *((_DWORD *)lpMem + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
